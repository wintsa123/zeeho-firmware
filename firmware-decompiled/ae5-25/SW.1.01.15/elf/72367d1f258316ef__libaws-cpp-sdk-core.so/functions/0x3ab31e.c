// 功能：返回表达式 (byte)param_1 >> 7 的值。
// 名称：IsUTF8Continuation
// 地址：0x3ab31e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLUtil::IsUTF8Continuation(char) */

byte Aws::External::tinyxml2::XMLUtil::IsUTF8Continuation(char param_1)

{
  return (byte)param_1 >> 7;
}
