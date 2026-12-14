// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、FUN_41e1cb70，操作全局量 DAT_41e63f90、LAB_41e1ceec，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e1cecc
// 地址：0x41e1cecc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e1cecc(int param_1)

{
  int iVar1;
  bool bVar2;

  if (param_1 == 0) {
    return;
  }
  do {
    ExclusiveAccess(0x41e63f90);
    bVar2 = DAT_41e63f90 == 0;
    if (!bVar2) goto LAB_41e1ceec;
    bVar2 = (bool)hasExclusiveAccess(0x41e63f90);
  } while (!bVar2);
  DAT_41e63f90 = 1;
  DataMemoryBarrier(0x1b);
  bVar2 = true;
LAB_41e1ceec:
  if (!bVar2) {
    FUN_41dc3328();
  }
  FUN_41e1cb70(param_1);
  iVar1 = DAT_41e63f90;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e63f90);
    bVar2 = (bool)hasExclusiveAccess(0x41e63f90);
  } while (!bVar2);
  DAT_41e63f90 = 0;
  if (iVar1 < 2) {
    return;
  }
  FUN_41d88d10(&DAT_41e63f90,0x81,1);
  return;
}
