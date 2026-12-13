// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：CsrTmBlueCoreTransportQuery
// 地址：0x2974ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 CsrTmBlueCoreTransportQuery(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 0;
  }
  if (*(code **)(param_1 + 8) == (code *)0x0) {
    return 0;
  }
  uVar1 = (**(code **)(param_1 + 8))();
  return uVar1;
}
