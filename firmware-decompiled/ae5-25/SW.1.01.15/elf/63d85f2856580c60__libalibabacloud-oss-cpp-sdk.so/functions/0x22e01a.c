// 功能：实现 hex：处理相关业务逻辑；调用 std::hex、ios_base::setf，返回处理结果。
// 名称：hex
// 地址：0x22e01a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::hex(std::ios_base&) */

ios_base * std::hex(ios_base *param_1)

{
  ios_base::setf(param_1,8,0x4a);
  return param_1;
}
