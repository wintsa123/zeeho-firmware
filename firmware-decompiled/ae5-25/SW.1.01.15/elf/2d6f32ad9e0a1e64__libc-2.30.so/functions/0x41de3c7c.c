// 功能：实现 getpwent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、coprocessor_movefromRt，操作全局量 DAT_41e631f4、LAB_41de3c9c，根据条件分支处理，包含循环遍历。
// 名称：getpwent
// 地址：0x41de3c7c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

passwd * getpwent(void)

{
  int iVar1;
  passwd *ppVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;

  do {
    ExclusiveAccess(0x41e631f4);
    bVar5 = DAT_41e631f4 == 0;
    if (!bVar5) goto LAB_41de3c9c;
    bVar5 = (bool)hasExclusiveAccess(0x41e631f4);
  } while (!bVar5);
  DAT_41e631f4 = 1;
  DataMemoryBarrier(0x1b);
  bVar5 = true;
LAB_41de3c9c:
  if (!bVar5) {
    FUN_41dc3328();
  }
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  ppVar2 = (passwd *)FUN_41e1e184(0x41de4091,&DAT_41e631f8,&DAT_41e622cc,0x400,&DAT_41e63214,0);
  iVar1 = DAT_41e631f4;
  uVar4 = *(undefined4 *)((undefined *)0x8 + iVar3);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e631f4);
    bVar5 = (bool)hasExclusiveAccess(0x41e631f4);
  } while (!bVar5);
  DAT_41e631f4 = 0;
  if (1 < iVar1) {
    FUN_41d88d10(&DAT_41e631f4,0x81,1,0);
  }
  *(undefined4 *)((undefined *)0x8 + iVar3) = uVar4;
  return ppVar2;
}
