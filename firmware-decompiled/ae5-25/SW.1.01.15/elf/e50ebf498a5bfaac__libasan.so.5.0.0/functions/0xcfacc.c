// 功能：功能未能确认；可见使用内存屏障的操作。
// 名称：FUN_000cfacc
// 地址：0xcfacc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000cfacc(int *param_1)

{
  int iVar1;

  iVar1 = 0;
  do {
    if (9 < iVar1) {
      FUN_000e3774();
    }
    iVar1 = iVar1 + 1;
    DataMemoryBarrier(0x1b);
  } while (*param_1 << 0x1f < 0);
  return;
}
