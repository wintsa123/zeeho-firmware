// 功能：功能未能确认。
// 名称：operator>>
// 地址：0x4150bfb8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QSizeF&) */

QDataStream * operator>>(QDataStream *param_1,QSizeF *param_2)

{
  double local_20;
  double local_18;

  QDataStream::operator>>(param_1,&local_20);
  QDataStream::operator>>(param_1,&local_18);
  *(float *)param_2 = (float)local_20;
  *(float *)(param_2 + 4) = (float)local_18;
  return param_1;
}
