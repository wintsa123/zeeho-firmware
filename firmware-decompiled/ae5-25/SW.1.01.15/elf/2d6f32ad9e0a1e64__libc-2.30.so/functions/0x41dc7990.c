// 功能：分配清零的内存。
// 名称：calloc
// 地址：0x41dc7990
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void * calloc(size_t __nmemb,size_t __size)

{
  undefined4 *__s;
  void *pvVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  size_t sVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;

  sVar6 = (size_t)((ulonglong)__nmemb * (ulonglong)__size);
  if (((int)sVar6 < 0) || ((int)((ulonglong)__nmemb * (ulonglong)__size >> 0x20) != 0)) {
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar4) = 0xc;
    return (void *)0x0;
  }
  if (__malloc_hook != (code *)0x0) {
    __s = (undefined4 *)(*__malloc_hook)(sVar6);
    if (__s == (undefined4 *)0x0) {
      return (void *)0x0;
    }
    goto LAB_41e2f8d0;
  }
  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if ((*(int *)(iVar4 + 0x24) == 0) && (*(char *)(iVar4 + 0x28) == '\0')) {
    FUN_41dc66cc();
  }
  piVar9 = (int *)(iVar4 + -0x4c0);
  if (*piVar9 == 0) {
    piVar5 = &DAT_41e61c34;
    puVar7 = DAT_41e61c68;
    uVar8 = DAT_41e61c68[1] & 0xfffffff8;
  }
  else {
    piVar5 = *(int **)((undefined *)0x20 + iVar4);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)FUN_41dc431c(sVar6,0);
      puVar7 = (undefined4 *)0x0;
      uVar8 = 0;
      if (piVar5 == (int *)0x0) goto LAB_41dc79ec;
    }
    else {
      do {
        ExclusiveAccess(piVar5);
        bVar10 = *piVar5 == 0;
        if (!bVar10) goto LAB_41dc7b2e;
        bVar10 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar10);
      *piVar5 = 1;
      DataMemoryBarrier(0x1b);
      bVar10 = true;
LAB_41dc7b2e:
      if (!bVar10) {
        FUN_41dc3328(piVar5);
      }
    }
    puVar7 = (undefined4 *)piVar5[0xd];
    uVar8 = puVar7[1] & 0xfffffff8;
    if (piVar5 != &DAT_41e61c34) {
      uVar2 = (((uint)puVar7 & 0xfff00000) + *(int *)(((uint)puVar7 & 0xfff00000) + 0xc)) -
              (int)puVar7;
      if (uVar8 < uVar2) {
        uVar8 = uVar2;
      }
    }
  }
LAB_41dc79ec:
  __s = (undefined4 *)FUN_41dc5ad4(piVar5,sVar6);
  if (__s == (undefined4 *)0x0) {
    if (*piVar9 == 0) {
      return (void *)0x0;
    }
    if (piVar5 == (int *)0x0) {
      return (void *)0x0;
    }
    piVar5 = (int *)FUN_41dc4814(piVar5,sVar6);
    __s = (undefined4 *)FUN_41dc5ad4(piVar5,sVar6);
    if (piVar5 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar4 = *piVar5;
        bVar10 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar10);
      *piVar5 = 0;
      if (1 < iVar4) goto LAB_41dc7ba6;
    }
LAB_41dc7ac6:
    if (__s == (undefined4 *)0x0) {
      return (void *)0x0;
    }
LAB_41dc7ac8:
    uVar2 = __s[-1];
    if (-1 < (int)(uVar2 << 0x1e)) {
LAB_41dc7a36:
      uVar2 = uVar2 & 0xfffffff8;
      if ((DAT_41e62e74 == 0) && (uVar8 < uVar2 && puVar7 == __s + -2)) {
        uVar2 = uVar8;
      }
      sVar6 = uVar2 - 4;
      if (sVar6 < 0xc) {
                    /* WARNING: Subroutine does not return */
        FUN_41dc3bdc(0x41e457b8,"malloc.c",0xd95,0x41e45904);
      }
      if (0x27 < sVar6) {
        memset(__s,0,sVar6);
        return __s;
      }
      *__s = 0;
      __s[1] = 0;
      __s[2] = 0;
      if (sVar6 < 0x14) {
        return __s;
      }
      __s[3] = 0;
      __s[4] = 0;
      if (sVar6 < 0x1c) {
        return __s;
      }
      __s[5] = 0;
      __s[6] = 0;
      if (sVar6 < 0x24) {
        return __s;
      }
      __s[7] = 0;
      __s[8] = 0;
      return __s;
    }
  }
  else {
    uVar2 = __s[-1];
    if (-1 < (int)(uVar2 << 0x1e)) {
      if ((int)(uVar2 << 0x1d) < 0) {
        piVar3 = *(int **)((uint)(__s + -2) & 0xfff00000);
      }
      else {
        piVar3 = &DAT_41e61c34;
      }
      if (piVar3 != piVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_41dc3bdc(0x41e45760,"malloc.c",0xd66,0x41e45904);
      }
      if ((*piVar9 == 0) || (piVar5 == (int *)0x0)) goto LAB_41dc7a36;
LAB_41dc7b90:
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar4 = *piVar5;
        bVar10 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar10);
      *piVar5 = 0;
      if (1 < iVar4) {
LAB_41dc7ba6:
        FUN_41d88d10(piVar5,0x81,1,0);
        goto LAB_41dc7ac6;
      }
      goto LAB_41dc7ac8;
    }
    if ((*piVar9 != 0) && (piVar5 != (int *)0x0)) goto LAB_41dc7b90;
  }
  if (DAT_41e62e74 == 0) {
    return __s;
  }
LAB_41e2f8d0:
  pvVar1 = memset(__s,0,sVar6);
  return pvVar1;
}
