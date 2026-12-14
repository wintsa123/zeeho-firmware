// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QVariant::QVariant、std::swap<QVariant::Private>、QVariant::~QVariant，返回处理结果。
// 名称：operator>>
// 地址：0x3985c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDBusArgument const&, QVariant&) */

QDBusArgument * operator>>(QDBusArgument *param_1,QVariant *param_2)

{
  undefined4 local_38 [2];
  undefined4 local_30;
  QVariant aQStack_28 [20];

  local_30 = 0x80000000;
  local_38[0] = 0;
  QDBusArgument::operator>>(param_1,(QDBusVariant *)local_38);
  QVariant::QVariant(aQStack_28,(QVariant *)local_38);
  std::swap<QVariant::Private>((Private *)param_2,(Private *)aQStack_28);
  QVariant::~QVariant(aQStack_28);
  QVariant::~QVariant((QVariant *)local_38);
  return param_1;
}
