// 功能：功能未能确认。
// 名称：operator<<
// 地址：0x4150589e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QRect const&) */

QDataStream * operator<<(QDataStream *param_1,QRect *param_2)

{
  QDataStream *pQVar1;

  if (*(int *)(param_1 + 0x10) == 1) {
    pQVar1 = (QDataStream *)QDataStream::operator<<(param_1,(short)*(int *)param_2);
    pQVar1 = (QDataStream *)QDataStream::operator<<(pQVar1,*(short *)(param_2 + 4));
    pQVar1 = (QDataStream *)QDataStream::operator<<(pQVar1,*(short *)(param_2 + 8));
    QDataStream::operator<<(pQVar1,*(short *)(param_2 + 0xc));
  }
  else {
    pQVar1 = (QDataStream *)QDataStream::operator<<(param_1,*(int *)param_2);
    pQVar1 = (QDataStream *)QDataStream::operator<<(pQVar1,*(int *)(param_2 + 4));
    pQVar1 = (QDataStream *)QDataStream::operator<<(pQVar1,*(int *)(param_2 + 8));
    QDataStream::operator<<(pQVar1,*(int *)(param_2 + 0xc));
  }
  return param_1;
}
