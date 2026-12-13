// 功能：功能未能确认；可见调用方 QCryptographicHash::result。
// 名称：FUN_414f1154
// 地址：0x414f1154
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414f1154(undefined4 param_1,undefined1 *param_2)

{
  param_2[3] = (char)param_1;
  *param_2 = (char)((uint)param_1 >> 0x18);
  param_2[1] = (char)((uint)param_1 >> 0x10);
  param_2[2] = (char)((uint)param_1 >> 8);
  return;
}
