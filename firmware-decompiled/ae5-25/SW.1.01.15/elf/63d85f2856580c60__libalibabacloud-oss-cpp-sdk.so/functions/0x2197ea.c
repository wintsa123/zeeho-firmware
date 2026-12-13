// 功能：取得对象地址。
// 名称：__addressof<std::thread>
// 地址：0x2197ea
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::thread* std::__addressof<std::thread>(std::thread&) */

thread * std::__addressof<std::thread>(thread *param_1)

{
  return param_1;
}
