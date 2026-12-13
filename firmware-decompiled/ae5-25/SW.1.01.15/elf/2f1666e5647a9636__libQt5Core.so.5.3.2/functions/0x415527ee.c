// 功能：功能未能确认；可见对 QFileInfo 的调用。
// 名称：FUN_415527ee
// 地址：0x415527ee
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415527ee(int param_1)

{
  QFileInfo::~QFileInfo((QFileInfo *)(param_1 + 8));
  FUN_414d7bdc(param_1 + 4);
  FUN_414d7bdc(param_1);
  return param_1;
}
