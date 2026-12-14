// 功能：std::dec 操纵符：设置 ios_base 十进制基数标志并清除 hex/oct 位。
// 名称：dec
// 地址：0x3a4216
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::dec(std::ios_base&) */

ios_base * std::dec(ios_base *param_1)

{
  ios_base::setf(param_1,2,0x4a);
  return param_1;
}
