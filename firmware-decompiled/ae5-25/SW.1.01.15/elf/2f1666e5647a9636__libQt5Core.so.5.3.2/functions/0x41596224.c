// 功能：功能未能确认；可见调用方 QUuid::toRfc4122。
// 名称：FUN_41596224
// 地址：0x41596224
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41596224(undefined4 param_1,undefined1 *param_2)

{
  param_2[1] = (char)param_1;
  *param_2 = (char)((uint)param_1 >> 8);
  return;
}
