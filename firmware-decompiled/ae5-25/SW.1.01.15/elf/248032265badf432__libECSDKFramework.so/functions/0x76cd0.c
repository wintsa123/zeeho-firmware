// 功能：Value：执行赋值操作。
// 名称：operator=
// 地址：0x76cd0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) */

Value * __thiscall Json::Value::operator=(Value *this,Value *param_1)

{
  Value aVStack_28 [28];

  Value(aVStack_28,param_1);
  swap(aVStack_28,this);
  ~Value(aVStack_28);
  return this;
}
