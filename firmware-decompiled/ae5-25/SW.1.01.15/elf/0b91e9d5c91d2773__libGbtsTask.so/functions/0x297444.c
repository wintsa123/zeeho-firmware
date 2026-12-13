// 功能：功能未能确认；可见函数指针操作。
// 名称：CsrTmBlueCoreTransportStart
// 地址：0x297444
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 CsrTmBlueCoreTransportStart(undefined4 *param_1)

{
  undefined4 uVar1;

  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  if ((code *)*param_1 == (code *)0x0) {
    return 0;
  }
  uVar1 = (*(code *)*param_1)();
  *(char *)(param_1 + 9) = (char)uVar1;
  return uVar1;
}
