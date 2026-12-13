// 功能：调用 DataMemoryBarrier 执行内存屏障。
// 名称：FUN_00016c34
// 地址：0x16c34
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00016c34(undefined4 param_1,int param_2)

{
  DataMemoryBarrier(0x1b);
  *(undefined4 *)(param_2 + 0x144) = 0xffffffff;
  return;
}
