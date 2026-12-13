// 功能：取得对象地址。
// 名称：__addressof<std::recursive_mutex>
// 地址：0x33303c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::recursive_mutex* std::__addressof<std::recursive_mutex>(std::recursive_mutex&) */

recursive_mutex * std::__addressof<std::recursive_mutex>(recursive_mutex *param_1)

{
  return param_1;
}
