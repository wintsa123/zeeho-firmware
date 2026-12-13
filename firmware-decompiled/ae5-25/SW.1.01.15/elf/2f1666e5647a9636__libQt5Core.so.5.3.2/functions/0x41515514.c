// 功能：功能未能确认；可见对 QDateTime 的调用。
// 名称：FUN_41515514
// 地址：0x41515514
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41515514(int param_1)

{
  QDateTime::~QDateTime((QDateTime *)(param_1 + 4));
  FUN_414d7bdc(param_1);
  return param_1;
}
