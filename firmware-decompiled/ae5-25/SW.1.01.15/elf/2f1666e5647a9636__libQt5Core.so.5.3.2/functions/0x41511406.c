// 功能：实现 toLatin1：处理相关业务逻辑；调用 QStringRef::toLatin1、FUN_414fc2bc、QString::toLatin1_helper，返回处理结果。
// 名称：toLatin1
// 地址：0x41511406
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringRef::toLatin1() const */

void QStringRef::toLatin1(void)

{
  QString *in_r0;
  QChar *pQVar1;
  int in_r1;

  pQVar1 = (QChar *)FUN_414fc2bc();
  QString::toLatin1_helper(in_r0,pQVar1,*(int *)(in_r1 + 8));
  return;
}
