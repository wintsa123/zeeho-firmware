// 功能：取得对象地址。
// 名称：__addressof<bool>
// 地址：0x3fbb88
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool* std::__addressof<bool>(bool&) */

bool * std::__addressof<bool>(bool *param_1)

{
  return param_1;
}
