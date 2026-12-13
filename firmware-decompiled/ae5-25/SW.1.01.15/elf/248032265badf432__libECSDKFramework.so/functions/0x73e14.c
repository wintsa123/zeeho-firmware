// 功能：功能未能确认。
// 名称：operator>
// 地址：0x73e14
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

void __thiscall Json::Value::operator>(Value *this,Value *param_1)

{
  operator<(param_1,this);
  return;
}
