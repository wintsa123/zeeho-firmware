// 功能：通过过程链接表转发对 std::condition_variable::wait 的调用。
// 名称：wait
// 地址：0x30e0b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::condition_variable::wait(unique_lock *param_1)

{
  wait(param_1);
  return;
}
