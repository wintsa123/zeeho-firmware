// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、FUN_41dc39ac，使用字符串 "free(): invalid pointer"，并访问全局量 DAT_41e61c34，根据条件分支处理。
// 名称：FUN_41dc6a08
// 地址：0x41dc6a08
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dc6a08(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;

  if (param_1 == 0) {
    return;
  }
  do {
    ExclusiveAccess(0x41e61c34);
    bVar4 = DAT_41e61c34 == 0;
    if (!bVar4) goto LAB_41dc6a2a;
    bVar4 = (bool)hasExclusiveAccess(0x41e61c34);
  } while (!bVar4);
  DAT_41e61c34 = 1;
  DataMemoryBarrier(0x1b);
  bVar4 = true;
LAB_41dc6a2a:
  if (!bVar4) {
    FUN_41dc3328();
  }
  iVar2 = FUN_41dc39ac(param_1,0);
  iVar1 = DAT_41e61c34;
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_41dc3c40("free(): invalid pointer");
  }
  uVar3 = *(uint *)(iVar2 + 4) & 2;
  if (uVar3 != 0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x41e61c34);
      bVar4 = (bool)hasExclusiveAccess(0x41e61c34);
    } while (!bVar4);
    DAT_41e61c34 = 0;
    if (1 < iVar1) {
      FUN_41d88d10(&DAT_41e61c34,0x81,1);
    }
    FUN_41dc3dcc(iVar2);
    return;
  }
  FUN_41dc4d00(&DAT_41e61c34,iVar2,1);
  iVar1 = DAT_41e61c34;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e61c34);
    bVar4 = (bool)hasExclusiveAccess(0x41e61c34);
  } while (!bVar4);
  DAT_41e61c34 = uVar3;
  if (iVar1 < 2) {
    return;
  }
  FUN_41d88d10(&DAT_41e61c34,0x81,1,0);
  return;
}
