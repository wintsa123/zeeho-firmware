// 功能：原样返回传入的 param_1。
// 名称：__niter_base<std::pair<char,char>*>
// 地址：0x24917c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<char, char>* std::__niter_base<std::pair<char, char>*>(std::pair<char, char>*) */

pair * std::__niter_base<std::pair<char,char>*>(pair *param_1)

{
  return param_1;
}
