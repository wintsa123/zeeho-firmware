// 功能：功能未能确认；可见对 absolutePath、QDir::QDir 的调用。
// 名称：absoluteDir
// 地址：0x415574c8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileInfo::absoluteDir() const */

void QFileInfo::absoluteDir(void)

{
  QDir *in_r0;
  QString aQStack_14 [8];

  absolutePath();
  QDir::QDir(in_r0,aQStack_14);
  FUN_414d7bdc(aQStack_14);
  return;
}
