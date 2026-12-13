// 功能：功能未能确认。
// 名称：operator<<
// 地址：0x41bb9df4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QVector3D const&) */

QDataStream * operator<<(QDataStream *param_1,QVector3D *param_2)

{
  QDataStream *pQVar1;

  pQVar1 = (QDataStream *)QDataStream::operator<<(param_1,*(float *)param_2);
  pQVar1 = (QDataStream *)QDataStream::operator<<(pQVar1,*(float *)(param_2 + 4));
  QDataStream::operator<<(pQVar1,*(float *)(param_2 + 8));
  return param_1;
}
