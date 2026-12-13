// 功能：功能未能确认；可见对 QDir::QDir 的调用。
// 名称：dir
// 地址：0x41557044
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileInfo::dir() const */

void QFileInfo::dir(void)

{
  QDir *in_r0;
  int *in_r1;
  QString aQStack_14 [8];

  FUN_415737c8(aQStack_14,*in_r1 + 4);
  QDir::QDir(in_r0,aQStack_14);
  FUN_414d7bdc(aQStack_14);
  return;
}
