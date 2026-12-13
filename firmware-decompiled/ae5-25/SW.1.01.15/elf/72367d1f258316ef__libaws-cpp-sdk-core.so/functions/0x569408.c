// 功能：调用 DataMemoryBarrier 执行内存屏障。
// 名称：FUN_00569408
// 地址：0x569408
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00569408(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00569394(param_3);
  DataMemoryBarrier(0x1b);
  *param_1 = param_2;
  DataMemoryBarrier(0x1b);
  return;
}
