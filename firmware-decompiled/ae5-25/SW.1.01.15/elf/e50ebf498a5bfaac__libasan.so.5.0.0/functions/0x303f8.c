// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier，操作全局量 DAT_001540e0、DAT_00132240，包含循环遍历。
// 名称：FUN_000303f8
// 地址：0x303f8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000303f8(void)

{
  int iVar1;
  bool bVar2;

  DataMemoryBarrier(0x1b);
  DAT_001540e0 = 0;
  iVar1 = 0x35;
  do {
    DataMemoryBarrier(0x1b);
    (&DAT_00132240)[(iVar1 + 0x40) * 0x40] = 0;
    bVar2 = iVar1 != 0;
    iVar1 = iVar1 + -1;
  } while (bVar2);
  return;
}
