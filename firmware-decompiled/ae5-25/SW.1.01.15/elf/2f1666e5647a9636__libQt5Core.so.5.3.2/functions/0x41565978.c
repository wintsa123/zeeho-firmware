// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_41501c00、QUrl::setUrl、FUN_414d7bdc、FUN_414d7bbc，返回处理结果。
// 名称：operator>>
// 地址：0x41565978
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QUrl&) */

QDataStream * operator>>(QDataStream *param_1,QUrl *param_2)

{
  undefined1 *local_20;
  QUrl *apQStack_1c [2];

  local_20 = QArrayData::shared_null;
  apQStack_1c[0] = param_2;
  operator>>(param_1,(QByteArray *)&local_20);
  FUN_41501c00(apQStack_1c,(QByteArray *)&local_20);
  QUrl::setUrl(param_2,apQStack_1c,0);
  FUN_414d7bdc(apQStack_1c);
  FUN_414d7bbc((QByteArray *)&local_20);
  return param_1;
}
