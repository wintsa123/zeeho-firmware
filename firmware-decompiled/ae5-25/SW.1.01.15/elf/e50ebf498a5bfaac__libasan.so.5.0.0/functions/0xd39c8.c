// 功能：调用 DataMemoryBarrier 执行内存屏障。
// 名称：FUN_000d39c8
// 地址：0xd39c8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000d39c8(undefined1 param_1)

{
  DataMemoryBarrier(0x1b);
  DAT_0015dd84 = param_1;
  return;
}
