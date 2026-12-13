// 功能：功能未能确认；可见对 qt_error_string 的调用。
// 名称：FUN_41555b10
// 地址：0x41555b10
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41555b10(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 uStack_10;

  *(undefined4 *)(param_1 + 0xac) = param_2;
  local_14 = param_2;
  uStack_10 = param_3;
  qt_error_string((int)&local_14);
  uVar1 = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x44) = local_14;
  local_14 = uVar1;
  FUN_414d7bdc(&local_14);
  return;
}
