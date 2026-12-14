// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e3774、DataMemoryBarrier，根据条件分支处理，包含循环遍历。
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
