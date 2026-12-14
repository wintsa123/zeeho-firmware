// 功能：实现 get：查询、读取或获取所需数据；调用 Json::Value::get，返回处理结果。
// 名称：get
// 地址：0x17b6a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::get(std::__cxx11::string const&, Json::Value const&) const */

Value * __thiscall Json::Value::get(Value *this,string *param_1,Value *param_2)

{
  get((char *)this,(char *)param_1,*(Value **)param_2);
  return this;
}
