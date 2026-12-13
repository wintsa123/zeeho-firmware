// 功能：功能未能确认；可见对 QDateTime 的调用。
// 名称：FUN_415d0f7c
// 地址：0x415d0f7c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415d0f7c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_415d0f7c_1_41786498;
  FUN_414dac86(param_1 + 0xb);
  FUN_415d0f66(param_1 + 10);
  FUN_415d0da0(param_1 + 7);
  FUN_415d0d70(param_1 + 6);
  FUN_4157bbe0(param_1 + 5);
  FUN_415d0d40(param_1 + 4);
  *param_1 = &DAT_4178817c;
  QDateTime::~QDateTime((QDateTime *)(param_1 + 2));
  return param_1;
}
