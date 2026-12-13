// 功能：调用 DataMemoryBarrier 执行内存屏障。
// 名称：load
// 地址：0x3c02f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::atomic<Aws::Utils::Logging::LogLevel>::load(std::memory_order) const */

undefined4 std::atomic<Aws::Utils::Logging::LogLevel>::load(LogLevel *param_1)

{
  LogLevel *pLVar1;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = &local_10;
  pLVar1 = __addressof<Aws::Utils::Logging::LogLevel_const>(param_1);
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  *local_c = *(undefined4 *)pLVar1;
  return *local_c;
}
