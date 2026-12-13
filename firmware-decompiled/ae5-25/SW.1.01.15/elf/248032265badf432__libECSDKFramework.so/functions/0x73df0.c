// 功能：功能未能确认；可见返回表达式 bVar1 ^ 1。
// 名称：operator<=
// 地址：0x73df0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

byte __thiscall Json::Value::operator<=(Value *this,Value *param_1)

{
  byte bVar1;

  bVar1 = operator<(param_1,this);
  return bVar1 ^ 1;
}
