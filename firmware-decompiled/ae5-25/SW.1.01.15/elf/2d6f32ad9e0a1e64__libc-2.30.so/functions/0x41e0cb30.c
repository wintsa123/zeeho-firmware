// 功能：实现 fgetsgent：处理相关业务逻辑；调用 fgetpos、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 DAT_41e63798、LAB_41e0cb60，根据条件分支处理，包含循环遍历。
// 名称：fgetsgent
// 地址：0x41e0cb30
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 fgetsgent(FILE *param_1)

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
    ExclusiveAccess(0x41e63798);
    bVar5 = DAT_41e63798 == 0;
    if (!bVar5) goto LAB_41e0cb60;
    bVar5 = (bool)hasExclusiveAccess(0x41e63798);
  } while (!bVar5);
  DAT_41e63798 = 1;
  DataMemoryBarrier(0x1b);
  bVar5 = true;
LAB_41e0cb60:
  if (!bVar5) {
    FUN_41dc3328();
  }
  if (DAT_41e62300 == (void *)0x0) {
    DAT_41e6379c = 0x400;
    DAT_41e62300 = malloc(0x400);
  }
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  do {
    if (DAT_41e62300 == (void *)0x0) {
LAB_41e0cbc2:
      local_38 = 0;
      goto LAB_41e0cbd2;
    }
    iVar2 = fgetsgent_r(param_1,&DAT_41e637a0,DAT_41e62300,DAT_41e6379c,&local_38);
    __ptr = DAT_41e62300;
    if (iVar2 != 0x22) {
      if (DAT_41e62300 == (void *)0x0) goto LAB_41e0cbc2;
      goto LAB_41e0cbd2;
    }
    DAT_41e6379c = DAT_41e6379c + 0x400;
    pvVar3 = realloc(DAT_41e62300,DAT_41e6379c);
    if (pvVar3 == (void *)0x0) {
      uVar4 = *(undefined4 *)((undefined *)0x8 + iVar1);
      free(__ptr);
      *(undefined4 *)((undefined *)0x8 + iVar1) = uVar4;
    }
    DAT_41e62300 = pvVar3;
    iVar2 = fsetpos(param_1,&fStack_34);
  } while (iVar2 == 0);
  DAT_41e62300 = (void *)0x0;
  local_38 = 0;
LAB_41e0cbd2:
  iVar2 = DAT_41e63798;
  uVar4 = *(undefined4 *)((undefined *)0x8 + iVar1);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e63798);
    bVar5 = (bool)hasExclusiveAccess(0x41e63798);
  } while (!bVar5);
  DAT_41e63798 = 0;
  if (1 < iVar2) {
    FUN_41d88d10(&DAT_41e63798,0x81,1);
  }
  *(undefined4 *)((undefined *)0x8 + iVar1) = uVar4;
  return local_38;
}
