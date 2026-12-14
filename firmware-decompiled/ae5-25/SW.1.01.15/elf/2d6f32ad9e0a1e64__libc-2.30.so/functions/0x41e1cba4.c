// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN_41d88d10，操作全局量 DAT_41e63f90，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e1cba4
// 地址：0x41e1cba4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e1cba4(void)

{
  bool bVar1;
  int iVar2;

  iVar2 = DAT_41e63f90;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e63f90);
    bVar1 = (bool)hasExclusiveAccess(0x41e63f90);
  } while (!bVar1);
  DAT_41e63f90 = 0;
  if (iVar2 < 2) {
    return;
  }
  FUN_41d88d10(&DAT_41e63f90,0x81,1);
  return;
}
