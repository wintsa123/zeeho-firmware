// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QTransform::setMatrix，返回处理结果。
// 名称：operator>>
// 地址：0x41ba384a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QTransform&) */

QDataStream * operator>>(QDataStream *param_1,QTransform *param_2)

{
  double local_58;
  double local_50;
  double local_48;
  double local_40;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;

  QDataStream::operator>>(param_1,&local_58);
  QDataStream::operator>>(param_1,&local_50);
  QDataStream::operator>>(param_1,&local_48);
  QDataStream::operator>>(param_1,&local_40);
  QDataStream::operator>>(param_1,&local_38);
  QDataStream::operator>>(param_1,&local_30);
  QDataStream::operator>>(param_1,&local_28);
  QDataStream::operator>>(param_1,&local_20);
  QDataStream::operator>>(param_1,&local_18);
  QTransform::setMatrix
            (param_2,(float)local_58,(float)local_50,(float)local_48,(float)local_40,(float)local_38
             ,(float)local_30,(float)local_28,(float)local_20,(float)local_18);
  return param_1;
}
