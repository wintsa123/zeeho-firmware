// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：CsrTmBlueCoreTransportRestart
// 地址：0x29751c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrTmBlueCoreTransportRestart(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(code **)(param_1 + 0x1c) != (code *)0x0) {
    (**(code **)(param_1 + 0x1c))();
  }
  return;
}
