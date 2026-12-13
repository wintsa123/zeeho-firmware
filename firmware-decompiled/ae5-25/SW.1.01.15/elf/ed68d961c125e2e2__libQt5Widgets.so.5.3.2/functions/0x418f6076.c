// 功能：功能未能确认；可见对 UnsignedSaturate、UnsignedDoesSaturate 的调用。
// 名称：FUN_418f6076
// 地址：0x418f6076
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418f6076(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = UnsignedSaturate(param_2,8);
  UnsignedDoesSaturate(param_2,8);
  *(char *)(param_1 + 1) = (char)uVar1;
  return;
}
