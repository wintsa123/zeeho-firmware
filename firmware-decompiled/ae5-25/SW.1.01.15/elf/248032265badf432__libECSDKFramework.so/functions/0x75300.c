// 功能：Value：执行赋值操作。
// 名称：operator=
// 地址：0x75300
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value&&) */

Value * __thiscall Json::Value::operator=(Value *this,Value *param_1)

{
  swap(param_1,this);
  return this;
}
