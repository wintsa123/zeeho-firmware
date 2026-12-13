// 功能：功能未能确认。
// 名称：operator<<
// 地址：0x4150503c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QMargins const&) */

QDataStream * operator<<(QDataStream *param_1,QMargins *param_2)

{
  QDataStream *pQVar1;

  pQVar1 = (QDataStream *)QDataStream::operator<<(param_1,*(int *)param_2);
  pQVar1 = (QDataStream *)QDataStream::operator<<(pQVar1,*(int *)(param_2 + 4));
  pQVar1 = (QDataStream *)QDataStream::operator<<(pQVar1,*(int *)(param_2 + 8));
  QDataStream::operator<<(pQVar1,*(int *)(param_2 + 0xc));
  return param_1;
}
