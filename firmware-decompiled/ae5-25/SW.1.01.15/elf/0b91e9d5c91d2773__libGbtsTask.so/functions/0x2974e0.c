// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：CsrTmBlueCoreTransportScoTx
// 地址：0x2974e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrTmBlueCoreTransportScoTx(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return;
  }
  if (*(code **)(param_1 + 0x14) != (code *)0x0) {
    (**(code **)(param_1 + 0x14))(param_2);
  }
  return;
}
