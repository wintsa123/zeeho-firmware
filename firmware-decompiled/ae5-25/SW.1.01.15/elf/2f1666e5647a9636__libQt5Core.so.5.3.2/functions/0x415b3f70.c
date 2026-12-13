// 功能：功能未能确认；可见对 QVariant::load 的调用。
// 名称：operator>>
// 地址：0x415b3f70
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QVariant&) */

QDataStream * operator>>(QDataStream *param_1,QVariant *param_2)

{
  QVariant::load(param_2,param_1);
  return param_1;
}
