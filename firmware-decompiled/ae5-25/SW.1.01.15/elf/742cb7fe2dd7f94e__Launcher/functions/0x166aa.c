// 功能：将 QString 转换为本地 8 位编码字节串并返回 QByteArray 临时对象。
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
