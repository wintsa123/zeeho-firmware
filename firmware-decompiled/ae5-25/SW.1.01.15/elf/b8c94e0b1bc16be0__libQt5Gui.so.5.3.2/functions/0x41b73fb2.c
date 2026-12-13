// 功能：功能未能确认。
// 名称：operator<<
// 地址：0x41b73fb2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QMatrix const&) */

QDataStream * operator<<(QDataStream *param_1,QMatrix *param_2)

{
  QDataStream *pQVar1;

  if (*(int *)(param_1 + 0x10) == 1) {
    pQVar1 = (QDataStream *)QDataStream::operator<<(param_1,*(float *)param_2);
    pQVar1 = (QDataStream *)QDataStream::operator<<(pQVar1,*(float *)(param_2 + 4));
    pQVar1 = (QDataStream *)QDataStream::operator<<(pQVar1,*(float *)(param_2 + 8));
    pQVar1 = (QDataStream *)QDataStream::operator<<(pQVar1,*(float *)(param_2 + 0xc));
    pQVar1 = (QDataStream *)QDataStream::operator<<(pQVar1,*(float *)(param_2 + 0x10));
    QDataStream::operator<<(pQVar1,*(float *)(param_2 + 0x14));
  }
  else {
    pQVar1 = (QDataStream *)QDataStream::operator<<(param_1,(double)*(float *)param_2);
    pQVar1 = (QDataStream *)QDataStream::operator<<(pQVar1,(double)*(float *)(param_2 + 4));
    pQVar1 = (QDataStream *)QDataStream::operator<<(pQVar1,(double)*(float *)(param_2 + 8));
    pQVar1 = (QDataStream *)QDataStream::operator<<(pQVar1,(double)*(float *)(param_2 + 0xc));
    pQVar1 = (QDataStream *)QDataStream::operator<<(pQVar1,(double)*(float *)(param_2 + 0x10));
    QDataStream::operator<<(pQVar1,(double)*(float *)(param_2 + 0x14));
  }
  return param_1;
}
