// 功能：实现 fgetgrent：处理相关业务逻辑；调用 fgetpos、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 DAT_41e63144、LAB_41de20aa，根据条件分支处理，包含循环遍历。
// 名称：fgetgrent
// 地址：0x41de2078
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

group * fgetgrent(FILE *__stream)

{
  char *__ptr;
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  group *local_38;
  fpos_t fStack_34;

  iVar1 = fgetpos(__stream,&fStack_34);
  if (iVar1 != 0) {
    return (group *)0x0;
  }
  do {
    ExclusiveAccess(0x41e63144);
    bVar5 = DAT_41e63144 == 0;
    if (!bVar5) goto LAB_41de20aa;
    bVar5 = (bool)hasExclusiveAccess(0x41e63144);
  } while (!bVar5);
  DAT_41e63144 = 1;
  DataMemoryBarrier(0x1b);
  bVar5 = true;
LAB_41de20aa:
  if (!bVar5) {
    FUN_41dc3328();
  }
  if (DAT_41e622b8 == (char *)0x0) {
    DAT_41e63148 = 0x400;
    DAT_41e622b8 = malloc(0x400);
  }
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  do {
    if (DAT_41e622b8 == (char *)0x0) goto LAB_41de213e;
    iVar2 = fgetgrent_r(__stream,(group *)&DAT_41e6314c,DAT_41e622b8,DAT_41e63148,&local_38);
    __ptr = DAT_41e622b8;
    if (iVar2 != 0x22) {
      if (DAT_41e622b8 == (char *)0x0) goto LAB_41de213e;
      goto LAB_41de214e;
    }
    DAT_41e63148 = DAT_41e63148 + 0x400;
    pcVar3 = realloc(DAT_41e622b8,DAT_41e63148);
    if (pcVar3 == (char *)0x0) {
      uVar4 = *(undefined4 *)((undefined *)0x8 + iVar1);
      free(__ptr);
      DAT_41e622b8 = pcVar3;
      *(undefined4 *)((undefined *)0x8 + iVar1) = uVar4;
      iVar2 = fsetpos(__stream,&fStack_34);
    }
    else {
      DAT_41e622b8 = pcVar3;
      iVar2 = fsetpos(__stream,&fStack_34);
    }
  } while (iVar2 == 0);
  DAT_41e622b8 = (char *)0x0;
LAB_41de213e:
  local_38 = (group *)0x0;
LAB_41de214e:
  iVar2 = DAT_41e63144;
  uVar4 = *(undefined4 *)((undefined *)0x8 + iVar1);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e63144);
    bVar5 = (bool)hasExclusiveAccess(0x41e63144);
  } while (!bVar5);
  DAT_41e63144 = 0;
  if (1 < iVar2) {
    FUN_41d88d10(&DAT_41e63144,0x81,1);
  }
  *(undefined4 *)((undefined *)0x8 + iVar1) = uVar4;
  return local_38;
}
