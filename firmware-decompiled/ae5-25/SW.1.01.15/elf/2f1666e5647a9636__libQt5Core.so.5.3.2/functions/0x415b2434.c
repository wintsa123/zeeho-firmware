// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE，返回处理结果。
// 名称：operator>>
// 地址：0x415b2434
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QVariant::Type&) */

QDataStream * operator>>(QDataStream *param_1,Type *param_2)

{
  Type *local_14 [2];

  local_14[0] = param_2;
  QDataStream::operator>>(param_1,(int *)local_14);
  *(Type **)param_2 = local_14[0];
  return param_1;
}
