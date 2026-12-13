// 功能：功能未能确认；可见对 QueryInt64Attribute 的调用。
// 名称：Int64Attribute
// 地址：0x3881f2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::Int64Attribute(char const*, long long) const */

longlong Aws::External::tinyxml2::XMLElement::Int64Attribute(char *param_1,longlong param_2)

{
  char *in_r1;
  longlong local_10;

  local_10 = param_2;
  QueryInt64Attribute((XMLElement *)param_1,in_r1,&local_10);
  return local_10;
}
