// 功能：功能未能确认；可见对 QRegExp::QRegExp、QRegExp::setMinimal 的调用。
// 名称：operator>>
// 地址：0x41509186
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QRegExp&) */

QDataStream * operator>>(QDataStream *param_1,QRegExp *param_2)

{
  QDataStream *pQVar1;
  signed local_23;
  signed local_22;
  signed local_21;
  undefined1 *local_20;
  QRegExp aQStack_1c [8];

  local_20 = QArrayData::shared_null;
  pQVar1 = (QDataStream *)operator>>(param_1,(QString *)&local_20);
  pQVar1 = (QDataStream *)QDataStream::operator>>(pQVar1,&local_23);
  pQVar1 = (QDataStream *)QDataStream::operator>>(pQVar1,&local_22);
  QDataStream::operator>>(pQVar1,&local_21);
  QRegExp::QRegExp(aQStack_1c,(QString *)&local_20,local_23,local_22);
  QRegExp::setMinimal(aQStack_1c,local_21 != (signed)0x0);
  QRegExp::operator=(param_2,aQStack_1c);
  QRegExp::~QRegExp(aQStack_1c);
  FUN_414d7bdc((QString *)&local_20);
  return param_1;
}
