// 功能：销毁 ClientContextParameters 查询中的临时 EndpointParameter 对象并返回其地址，完成清理。
// 名称：FUN_003843a6
// 地址：0x3843a6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

string * FUN_003843a6(string *param_1)

{
  std::__cxx11::string::~string(param_1);
  return param_1;
}
