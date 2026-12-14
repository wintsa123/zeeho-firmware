// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、free，操作全局量 LAB_41e1a8ae、DAT_41e63b00，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e1a888
// 地址：0x41e1a888
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e1a888(int param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;

  if (param_1 == 0) {
    return;
  }
  piVar1 = (int *)(param_1 + -0xc);
  do {
    iVar2 = *(int *)(param_1 + -0xc);
    do {
      ExclusiveAccess(piVar1);
      bVar3 = *piVar1 == iVar2;
      if (!bVar3) goto LAB_41e1a8ae;
      bVar3 = (bool)hasExclusiveAccess(piVar1);
    } while (!bVar3);
    *piVar1 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    bVar3 = true;
LAB_41e1a8ae:
  } while (!bVar3);
  if (iVar2 == 1) {
    do {
      ExclusiveAccess(0x41e63b00);
      bVar3 = DAT_41e63b00 == 0;
      if (!bVar3) goto LAB_41e1a8ce;
      bVar3 = (bool)hasExclusiveAccess(0x41e63b00);
    } while (!bVar3);
    DataMemoryBarrier(0x1b);
    DAT_41e63b00 = 1;
    bVar3 = true;
LAB_41e1a8ce:
    if (!bVar3) {
      FUN_41dc3328();
    }
    if (*(int *)(param_1 + -0xc) == 0) {
      free((void *)(param_1 + -0x10));
    }
    iVar2 = DAT_41e63b00;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x41e63b00);
      bVar3 = (bool)hasExclusiveAccess(0x41e63b00);
    } while (!bVar3);
    DAT_41e63b00 = 0;
    if (1 < iVar2) {
      FUN_41d88d10(&DAT_41e63b00,0x81,1);
      return;
    }
  }
  return;
}
