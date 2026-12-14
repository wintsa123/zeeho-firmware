// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、__libc_alloca_cutoff、malloc、stpcpy、FUN_41e29fa0，使用字符串 "netgroup"，并访问全局量 DAT_41e64298，根据条件分支处理。
// 名称：FUN_41e29710
// 地址：0x41e29710
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41e29710(char *param_1,char *param_2,char *param_3,char *param_4)

{
  size_t sVar1;
  size_t sVar2;
  size_t sVar3;
  size_t sVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  int *piVar8;
  int iVar9;
  char *__dest;
  int *piVar10;
  uint __size;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  bool bVar15;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_48 [8];
  char acStack_40 [4];
  int local_3c;
  int local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;

  puVar14 = (undefined4 *)auStack_48;
  sVar1 = strlen(param_1);
  sVar2 = 0;
  if (param_2 != (char *)0x0) {
    sVar2 = strlen(param_2);
  }
  sVar3 = 0;
  if (param_3 != (char *)0x0) {
    sVar3 = strlen(param_3);
  }
  sVar4 = 0;
  if (param_4 != (char *)0x0) {
    sVar4 = strlen(param_4);
  }
  __size = sVar1 + 7 + sVar2 + sVar3 + sVar4;
  iVar5 = __libc_alloca_cutoff(__size);
  if (__size < 0x1001 || iVar5 != 0) {
    local_3c = 1;
    iVar5 = -(__size + 7 & 0xfffffff8);
    puVar14 = (undefined4 *)(auStack_48 + iVar5);
    __dest = acStack_40 + iVar5;
  }
  else {
    __dest = malloc(__size);
    if (__dest == (char *)0x0) {
      return -1;
    }
    local_3c = 0;
  }
  pcVar6 = stpcpy(__dest,param_1);
  if (param_2 == (char *)0x0) {
    pcVar7 = pcVar6 + 2;
    pcVar6[1] = '\0';
  }
  else {
    pcVar6[1] = '\x01';
    pcVar7 = stpcpy(pcVar6 + 2,param_2);
    pcVar7 = pcVar7 + 1;
  }
  if (param_3 == (char *)0x0) {
    *pcVar7 = '\0';
  }
  else {
    *pcVar7 = '\x01';
    pcVar7 = stpcpy(pcVar7 + 1,param_3);
  }
  pcVar6 = pcVar7 + 1;
  if (param_4 == (char *)0x0) {
    *pcVar6 = '\0';
  }
  else {
    *pcVar6 = '\x01';
    pcVar6 = stpcpy(pcVar7 + 2,param_4);
  }
  piVar8 = (int *)FUN_41e29fa0(0x15,"netgroup",&DAT_41e64298,&local_38);
  iVar5 = 0;
  iVar12 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  do {
    if (piVar8 == (int *)0xffffffff) goto LAB_41e298a8;
    *puVar14 = 0xc;
    iVar9 = FUN_41e2a074(0x14,__dest,pcVar6 + (1 - (int)__dest),piVar8);
    if (iVar9 == 0) goto LAB_41e298a8;
    iVar13 = *piVar8;
    local_34 = *(undefined4 *)(iVar9 + 0x18);
    local_30 = *(int *)(iVar9 + 0x1c);
    local_2c = *(int *)(iVar9 + 0x20);
    if (*(int *)(iVar13 + 8) == local_38) {
      iVar9 = -1;
      goto LAB_41e298bc;
    }
    iVar11 = -2;
    while( true ) {
      iVar9 = *(int *)(iVar13 + 8);
      if (iVar9 == local_38) {
        piVar10 = piVar8 + 3;
        goto LAB_41e2983c;
      }
      local_38 = iVar9;
      if (((-1 < iVar9 << 0x1f) && (iVar5 = iVar5 + 1, iVar5 != 5)) && (iVar11 != -1)) break;
      piVar10 = piVar8 + 3;
      do {
        iVar9 = piVar8[3];
        do {
          ExclusiveAccess(piVar10);
          bVar15 = *piVar10 == iVar9;
          if (!bVar15) goto LAB_41e2989a;
          bVar15 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar15);
        *piVar10 = iVar9 + -1;
        DataMemoryBarrier(0x1b);
        bVar15 = true;
LAB_41e2989a:
      } while (!bVar15);
      if (iVar9 == 1) {
        FUN_41e29d18(piVar8);
      }
      if (iVar11 == -1) {
        iVar11 = -1;
        goto joined_r0x41e29916;
      }
      piVar8 = (int *)0xffffffff;
LAB_41e298a8:
      *puVar14 = 0xc;
      iVar9 = FUN_41e2a164(__dest,pcVar6 + (1 - (int)__dest),0x14,&local_34);
      if (iVar9 == -1) {
        DAT_41e64764 = 1;
        iVar11 = -1;
      }
      else {
LAB_41e298bc:
        if (local_30 == 1) {
          iVar11 = local_2c;
        }
        else if (local_30 == -1) {
          DAT_41e64764 = 1;
          iVar11 = -1;
        }
        else {
          iVar11 = 0;
          *(undefined4 *)((undefined *)0x8 + iVar12) = 0;
        }
        if (iVar9 != -1) {
          __close_nocancel();
        }
      }
      if (piVar8 == (int *)0xffffffff) goto joined_r0x41e29916;
      iVar13 = *piVar8;
    }
  } while( true );
LAB_41e2983c:
  iVar5 = piVar8[3];
  do {
    ExclusiveAccess(piVar10);
    bVar15 = *piVar10 == iVar5;
    if (!bVar15) goto LAB_41e29854;
    bVar15 = (bool)hasExclusiveAccess(piVar10);
  } while (!bVar15);
  *piVar10 = iVar5 + -1;
  DataMemoryBarrier(0x1b);
  bVar15 = true;
LAB_41e29854:
  if (bVar15) {
    if (iVar5 == 1) {
      FUN_41e29d18(piVar8);
    }
joined_r0x41e29916:
    if (local_3c == 0) {
      free(__dest);
      return iVar11;
    }
    return iVar11;
  }
  goto LAB_41e2983c;
}
