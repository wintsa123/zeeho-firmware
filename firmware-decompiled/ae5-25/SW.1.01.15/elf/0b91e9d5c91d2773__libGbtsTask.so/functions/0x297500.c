// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：CsrTmBlueCoreTransportDriverRestart
// 地址：0x297500
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 CsrTmBlueCoreTransportDriverRestart(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 0;
  }
  if (*(code **)(param_1 + 0x18) == (code *)0x0) {
    return 0;
  }
  uVar1 = (**(code **)(param_1 + 0x18))(param_2);
  *(char *)(param_1 + 0x24) = (char)uVar1;
  return uVar1;
}
