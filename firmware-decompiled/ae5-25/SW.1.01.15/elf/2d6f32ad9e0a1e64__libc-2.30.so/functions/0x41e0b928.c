// 功能：实现 fgetspent：处理相关业务逻辑；调用 fgetpos、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 DAT_41e63700、LAB_41e0b958，根据条件分支处理，包含循环遍历。
// 名称：fgetspent
// 地址：0x41e0b928
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 fgetspent(FILE *param_1)

{
  void *__ptr;
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 local_38;
  fpos_t fStack_34;

  iVar1 = fgetpos(param_1,&fStack_34);
  if (iVar1 != 0) {
    return 0;
  }
  do {
    ExclusiveAccess(0x41e63700);
    bVar5 = DAT_41e63700 == 0;
    if (!bVar5) goto LAB_41e0b958;
    bVar5 = (bool)hasExclusiveAccess(0x41e63700);
  } while (!bVar5);
  DAT_41e63700 = 1;
  DataMemoryBarrier(0x1b);
  bVar5 = true;
LAB_41e0b958:
  if (!bVar5) {
    FUN_41dc3328();
  }
  if (DAT_41e622f4 == (void *)0x0) {
    DAT_41e63704 = 0x400;
    DAT_41e622f4 = malloc(0x400);
  }
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  do {
    if (DAT_41e622f4 == (void *)0x0) {
LAB_41e0b9ba:
      local_38 = 0;
      goto LAB_41e0b9ca;
    }
    iVar2 = fgetspent_r(param_1,&DAT_41e63708,DAT_41e622f4,DAT_41e63704,&local_38);
    __ptr = DAT_41e622f4;
    if (iVar2 != 0x22) {
      if (DAT_41e622f4 == (void *)0x0) goto LAB_41e0b9ba;
      goto LAB_41e0b9ca;
    }
    DAT_41e63704 = DAT_41e63704 + 0x400;
    pvVar3 = realloc(DAT_41e622f4,DAT_41e63704);
    if (pvVar3 == (void *)0x0) {
      uVar4 = *(undefined4 *)((undefined *)0x8 + iVar1);
      free(__ptr);
      *(undefined4 *)((undefined *)0x8 + iVar1) = uVar4;
    }
    DAT_41e622f4 = pvVar3;
    iVar2 = fsetpos(param_1,&fStack_34);
  } while (iVar2 == 0);
  DAT_41e622f4 = (void *)0x0;
  local_38 = 0;
LAB_41e0b9ca:
  iVar2 = DAT_41e63700;
  uVar4 = *(undefined4 *)((undefined *)0x8 + iVar1);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e63700);
    bVar5 = (bool)hasExclusiveAccess(0x41e63700);
  } while (!bVar5);
  DAT_41e63700 = 0;
  if (1 < iVar2) {
    FUN_41d88d10(&DAT_41e63700,0x81,1);
  }
  *(undefined4 *)((undefined *)0x8 + iVar1) = uVar4;
  return local_38;
}
