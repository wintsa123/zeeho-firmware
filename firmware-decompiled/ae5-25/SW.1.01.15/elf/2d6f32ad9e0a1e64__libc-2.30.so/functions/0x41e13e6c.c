// 功能：实现 endnetent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、coprocessor_movefromRt，使用字符串 "endnetent"，并访问全局量 DAT_41e638e0，根据条件分支处理。
// 名称：endnetent
// 地址：0x41e13e6c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void endnetent(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (DAT_41e638e0 == 0) {
    return;
  }
  do {
    ExclusiveAccess(0x41e638dc);
    bVar4 = DAT_41e638dc == 0;
    if (!bVar4) goto LAB_41e13e8e;
    bVar4 = (bool)hasExclusiveAccess(0x41e638dc);
  } while (!bVar4);
  DAT_41e638dc = 1;
  DataMemoryBarrier(0x1b);
  bVar4 = true;
LAB_41e13e8e:
  if (!bVar4) {
    FUN_41dc3328();
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  FUN_41e1e344("endnetent",0x41e1ea45,&DAT_41e638e4,&DAT_41e638e0,&DAT_41e638ec,1);
  iVar1 = DAT_41e638dc;
  uVar3 = *(undefined4 *)((undefined *)0x8 + iVar2);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e638dc);
    bVar4 = (bool)hasExclusiveAccess(0x41e638dc);
  } while (!bVar4);
  DAT_41e638dc = 0;
  if (1 < iVar1) {
    FUN_41d88d10(&DAT_41e638dc,0x81,1);
  }
  *(undefined4 *)((undefined *)0x8 + iVar2) = uVar3;
  return;
}
