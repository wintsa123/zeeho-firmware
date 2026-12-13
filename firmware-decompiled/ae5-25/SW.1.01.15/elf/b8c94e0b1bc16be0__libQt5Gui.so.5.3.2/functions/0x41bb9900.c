// 功能：功能未能确认。
// 名称：operator<<
// 地址：0x41bb9900
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QVector2D const&) */

QDataStream * operator<<(QDataStream *param_1,QVector2D *param_2)

{
  QDataStream *this;

  this = (QDataStream *)QDataStream::operator<<(param_1,*(float *)param_2);
  QDataStream::operator<<(this,*(float *)(param_2 + 4));
  return param_1;
}
