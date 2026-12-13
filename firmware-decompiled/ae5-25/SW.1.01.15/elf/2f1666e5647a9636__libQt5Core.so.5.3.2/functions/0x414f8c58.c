// 功能：功能未能确认；可见对 QDateTime 的调用。
// 名称：FUN_414f8c58
// 地址：0x414f8c58
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_414f8c58(int param_1)

{
  QDateTime::~QDateTime((QDateTime *)(param_1 + 0xc));
  FUN_414d7bdc(param_1);
  return param_1;
}
