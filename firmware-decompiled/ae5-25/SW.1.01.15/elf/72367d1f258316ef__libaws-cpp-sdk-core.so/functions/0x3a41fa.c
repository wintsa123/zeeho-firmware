// 功能：std::nouppercase 操纵符：清除 ios_base 的 uppercase 格式位。
// 名称：nouppercase
// 地址：0x3a41fa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::nouppercase(std::ios_base&) */

ios_base * std::nouppercase(ios_base *param_1)

{
  ios_base::unsetf(param_1,0x4000);
  return param_1;
}
