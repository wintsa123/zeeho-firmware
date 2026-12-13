// 功能：调用 DataMemoryBarrier 执行内存屏障。
// 名称：store
// 地址：0x3b4e42
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::atomic<Aws::Utils::Logging::LogLevel>::store(Aws::Utils::Logging::LogLevel,
   std::memory_order) */

void std::atomic<Aws::Utils::Logging::LogLevel>::store(LogLevel *param_1,undefined4 param_2)

{
  LogLevel *pLVar1;
  LogLevel *pLVar2;
  undefined4 local_18;
  LogLevel *local_14;

  local_18 = param_2;
  local_14 = param_1;
  pLVar1 = __addressof<Aws::Utils::Logging::LogLevel>(param_1);
  pLVar2 = __addressof<Aws::Utils::Logging::LogLevel>((LogLevel *)&local_18);
  DataMemoryBarrier(0x1b);
  *(undefined4 *)pLVar1 = *(undefined4 *)pLVar2;
  DataMemoryBarrier(0x1b);
  return;
}
