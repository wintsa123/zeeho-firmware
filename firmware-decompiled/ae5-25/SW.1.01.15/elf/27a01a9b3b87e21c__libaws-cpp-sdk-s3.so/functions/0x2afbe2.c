// 功能：实现 boolalpha：处理相关业务逻辑；调用 std::boolalpha、ios_base::setf，返回处理结果。
// 名称：boolalpha
// 地址：0x2afbe2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::boolalpha(std::ios_base&) */

ios_base * std::boolalpha(ios_base *param_1)

{
  ios_base::setf(param_1,1);
  return param_1;
}
