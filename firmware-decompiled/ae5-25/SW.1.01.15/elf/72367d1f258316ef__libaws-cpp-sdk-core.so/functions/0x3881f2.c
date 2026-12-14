// 功能：读取指定名称属性并转换为 Int64 值，属性缺失或解析失败时返回调用方给定的默认值。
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
