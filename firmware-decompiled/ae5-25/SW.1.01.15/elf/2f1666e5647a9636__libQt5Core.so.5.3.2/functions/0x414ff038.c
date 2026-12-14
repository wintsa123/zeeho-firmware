// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QLocale::QLocale、QLocale::~QLocale、FUN_414d7bdc，返回处理结果。
// 名称：operator>>
// 地址：0x414ff038
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QLocale&) */

QDataStream * operator>>(QDataStream *param_1,QLocale *param_2)

{
  undefined1 *local_20;
  QLocale *apQStack_1c [2];

  local_20 = QArrayData::shared_null;
  apQStack_1c[0] = param_2;
  operator>>(param_1,(QString *)&local_20);
  QLocale::QLocale((QLocale *)apQStack_1c,(QString *)&local_20);
  QLocale::operator=(param_2,(QLocale *)apQStack_1c);
  QLocale::~QLocale((QLocale *)apQStack_1c);
  FUN_414d7bdc((QString *)&local_20);
  return param_1;
}
