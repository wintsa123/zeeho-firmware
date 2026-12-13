// 功能：CfEasyConnectProperty：读取 DispString。
// 名称：getDispString
// 地址：0x49194
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* CfEasyConnectProperty::getDispString() const */

CfEasyConnectProperty * __thiscall CfEasyConnectProperty::getDispString(CfEasyConnectProperty *this)

{
  QMetaObject::tr((char *)this,(char *)&QObject::staticMetaObject,0x8420a);
  return this;
}
