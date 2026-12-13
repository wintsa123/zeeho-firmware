// 功能：Value：执行赋值操作。
// 名称：operator=
// 地址：0x1793d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value) */

Value * __thiscall Json::Value::operator=(Value *this,Value *param_2)

{
  swap(this,param_2);
  return this;
}
