// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、coprocessor_movefromRt、FUN_41dc67b4、FUN_41dc3bdc、FUN_41dc431c，使用字符串 "malloc.c"，并访问全局量 DAT_41e61c34，根据条件分支处理。
// 名称：FUN_41dc7248
// 地址：0x41dc7248
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void * FUN_41dc7248(uint param_1,size_t param_2)

{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__memalign_hook != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x41dc7340. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pvVar1 = (void *)(*__memalign_hook)();
    return pvVar1;
  }
  if (param_1 < 9) {
    pvVar1 = malloc(param_2);
    return pvVar1;
  }
  if (param_1 < 0x10) {
    uVar4 = 0x10;
  }
  else {
    if (0x80000000 < param_1) {
      iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(undefined4 *)((undefined *)0x8 + iVar2) = 0x16;
      return (void *)0x0;
    }
    if (((param_1 - 1 & param_1) == 0) || (param_1 == 0x10)) {
      uVar4 = param_1;
    }
    else {
      uVar4 = 0x10;
      do {
        uVar4 = uVar4 * 2;
      } while (uVar4 < param_1);
    }
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar2 + -0x4c0) == 0) {
    pvVar1 = (void *)FUN_41dc67b4(&DAT_41e61c34,uVar4,param_2);
    if (pvVar1 == (void *)0x0) {
      return (void *)0x0;
    }
    if (*(int *)((int)pvVar1 + -4) << 0x1e < 0) {
      return pvVar1;
    }
    if (-1 < *(int *)((int)pvVar1 + -4) << 0x1d) {
      return pvVar1;
    }
    if (*(undefined4 **)((int)pvVar1 - 8U & 0xfff00000) != &DAT_41e61c34) {
                    /* WARNING: Subroutine does not return */
      FUN_41dc3bdc(0x41e45638,"malloc.c",0xce8,0x41e45914);
    }
    return pvVar1;
  }
  piVar5 = *(int **)((undefined *)0x20 + iVar2);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)FUN_41dc431c(param_2 + 0x10 + uVar4,0);
    pvVar1 = (void *)FUN_41dc67b4(piVar5,uVar4,param_2);
    if (pvVar1 == (void *)0x0 && piVar5 != (int *)0x0) goto LAB_41dc7304;
joined_r0x41dc73cc:
    if (piVar5 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar2 = *piVar5;
        bVar6 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar6);
      *piVar5 = 0;
      if (1 < iVar2) goto LAB_41dc73d0;
    }
  }
  else {
    do {
      ExclusiveAccess(piVar5);
      bVar6 = *piVar5 == 0;
      if (!bVar6) goto LAB_41dc72ee;
      bVar6 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar6);
    *piVar5 = 1;
    DataMemoryBarrier(0x1b);
    bVar6 = true;
LAB_41dc72ee:
    if (!bVar6) {
      FUN_41dc3328(piVar5);
    }
    pvVar1 = (void *)FUN_41dc67b4(piVar5,uVar4,param_2);
    if (pvVar1 == (void *)0x0) {
LAB_41dc7304:
      piVar5 = (int *)FUN_41dc4814(piVar5,param_2);
      pvVar1 = (void *)FUN_41dc67b4(piVar5,uVar4,param_2);
      goto joined_r0x41dc73cc;
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar2 = *piVar5;
      bVar6 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar6);
    *piVar5 = 0;
    if (iVar2 < 2) goto LAB_41dc736a;
LAB_41dc73d0:
    FUN_41d88d10(piVar5,0x81,1,0);
  }
  if (pvVar1 == (void *)0x0) {
    return (void *)0x0;
  }
LAB_41dc736a:
  if (-1 < *(int *)((int)pvVar1 + -4) << 0x1e) {
    if (*(int *)((int)pvVar1 + -4) << 0x1d < 0) {
      piVar3 = *(int **)((int)pvVar1 - 8U & 0xfff00000);
    }
    else {
      piVar3 = &DAT_41e61c34;
    }
    if (piVar5 != piVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_41dc3bdc(0x41e45694,"malloc.c",0xcfb,0x41e45914);
    }
  }
  return pvVar1;
}
