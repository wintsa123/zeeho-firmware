// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QVariant::load，返回处理结果。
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
