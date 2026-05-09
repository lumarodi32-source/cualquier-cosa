<div id="resultado"></div>

<script>
function crearBarra(valor, maximo=10) {
    let llenos = "🟩".repeat(valor);
    let vacios = "⬜".repeat(maximo - valor);
    return llenos + vacios;
}

let estrategia = 8;
let ejecucion = 6;
let adaptacion = 9;

document.getElementById("resultado").innerHTML = `
<b>Estrategia:</b> ${crearBarra(estrategia)} ${estrategia}/10<br><br>

<b>Ejecución:</b> ${crearBarra(ejecucion)} ${ejecucion}/10<br><br>

<b>Adaptación:</b> ${crearBarra(adaptacion)} ${adaptacion}/10
`;
</script>
