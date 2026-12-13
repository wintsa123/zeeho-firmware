// 功能：调用 DataMemoryBarrier 执行内存屏障。
// 名称：FUN_000ed78c
// 地址：0xed78c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000ed78c(undefined4 *param_1,undefined4 param_2)

{
  *(undefined8 *)(param_1 + 2) = 0;
  param_1[1] = param_2;
  *param_1 = &PTR_LAB_000dc0a0_1_0012d6e0;
  *(undefined8 *)(param_1 + 6) = 0;
  param_1[4] = 0;
  param_1[8] = 0;
  param_1[0x19] = 0;
  *(undefined2 *)(param_1 + 0x1a) = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  DataMemoryBarrier(0x1b);
  param_1[0x1d] = 0;
  return;
}
