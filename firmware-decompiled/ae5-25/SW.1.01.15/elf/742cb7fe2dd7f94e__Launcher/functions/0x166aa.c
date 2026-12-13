// 功能：功能未能确认；可见对 constData、size 的调用。
// 名称：toLocal8Bit
// 地址：0x166aa
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QString::toLocal8Bit() const & */

QChar * QString::toLocal8Bit(void)

{
  QChar *in_r0;
  int iVar1;
  QString *in_r1;

  iVar1 = constData(in_r1);
  size(in_r1);
  ::QString::toLocal8Bit_helper(in_r0,iVar1);
  return in_r0;
}
