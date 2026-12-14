// 功能：实现 endgrent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、coprocessor_movefromRt，使用字符串 "endgrent"，并访问全局量 DAT_41e631ac，根据条件分支处理。
// 名称：endgrent
// 地址：0x41de2c6c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void endgrent(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (DAT_41e631ac == 0) {
    return;
  }
  do {
    ExclusiveAccess(0x41e631a8);
    bVar4 = DAT_41e631a8 == 0;
    if (!bVar4) goto LAB_41de2c8e;
    bVar4 = (bool)hasExclusiveAccess(0x41e631a8);
  } while (!bVar4);
  DAT_41e631a8 = 1;
  DataMemoryBarrier(0x1b);
  bVar4 = true;
LAB_41de2c8e:
  if (!bVar4) {
    FUN_41dc3328();
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  FUN_41e1e344("endgrent",0x41e1ea99,&DAT_41e631b0,&DAT_41e631ac,&DAT_41e631b4,0);
  iVar1 = DAT_41e631a8;
  uVar3 = *(undefined4 *)((undefined *)0x8 + iVar2);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e631a8);
    bVar4 = (bool)hasExclusiveAccess(0x41e631a8);
  } while (!bVar4);
  DAT_41e631a8 = 0;
  if (1 < iVar1) {
    FUN_41d88d10(&DAT_41e631a8,0x81,1,0);
  }
  *(undefined4 *)((undefined *)0x8 + iVar2) = uVar3;
  return;
}
