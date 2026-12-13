// 功能：功能未能确认；可见对 QVariant::QVariant 的调用。
// 名称：FUN_415c663e
// 地址：0x415c663e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415c663e(int param_1,int param_2)

{
  FUN_415c6164();
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  FUN_414d5462();
  QVariant::QVariant((QVariant *)(param_1 + 0x10),(QVariant *)(param_2 + 0x10));
  *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)(param_2 + 0x20);
  return param_1;
}
