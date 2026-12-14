// 功能：返回 ios_base 的 hex 格式标志掩码
// 名称：hex
// 地址：0x324ca6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::hex(std::ios_base&) */

ios_base * std::hex(ios_base *param_1)

{
  ios_base::setf(param_1,8,0x4a);
  return param_1;
}
