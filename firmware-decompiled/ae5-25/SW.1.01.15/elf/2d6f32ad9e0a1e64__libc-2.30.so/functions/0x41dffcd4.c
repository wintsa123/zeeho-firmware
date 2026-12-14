// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、memset、strlen、malloc、stpcpy，操作全局量 LAB_41dffd58、LAB_41dffd78，根据条件分支处理，包含循环遍历。
// 名称：FUN_41dffcd4
// 地址：0x41dffcd4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41dffcd4(char *param_1,int param_2,code *param_3,uint param_4,uint param_5)

{
  char cVar1;
  char *__dest;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_d0 [4];
  stat64 *local_cc;
  undefined1 *local_c8;
  undefined4 local_c4;
  uint local_c0;
  char *local_bc;
  size_t local_b8;
  int local_b4;
  undefined4 local_b0;
  uint local_ac;
  undefined4 *local_a8;
  code *local_a4;
  void *local_98;
  stat64 local_90;

  if (*param_1 == '\0') {
    iVar8 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar8) = 2;
    return -1;
  }
  if ((int)param_4 < 1) {
    param_4 = 1;
  }
  local_c4 = 0;
  iVar8 = -(param_4 * 4 + 7 & 0xfffffff8);
  local_c8 = auStack_d0 + iVar8;
  local_c0 = param_4;
  memset(auStack_d0 + iVar8,0,param_4 * 4);
  local_b8 = strlen(param_1);
  local_b8 = local_b8 << 1;
  if (local_b8 < 0x1000) {
    local_b8 = 0x1000;
  }
  __dest = malloc(local_b8);
  if (__dest == (char *)0x0) {
    return -1;
  }
  local_bc = __dest;
  pcVar2 = stpcpy(__dest,param_1);
  pcVar6 = __dest + 1;
  if (pcVar6 < pcVar2) {
    do {
      pcVar3 = pcVar2 + -1;
      if (pcVar2[-1] != '/') goto LAB_41dffd58;
      pcVar2 = pcVar3;
    } while (pcVar6 != pcVar3);
    pcVar2 = pcVar6;
  }
LAB_41dffd58:
  *pcVar2 = '\0';
  local_b0 = 0;
  if (__dest < pcVar2) {
    do {
      pcVar6 = pcVar2 + -1;
      if (pcVar2[-1] == '/') goto LAB_41dffd78;
      pcVar2 = pcVar6;
    } while (__dest != pcVar6);
    pcVar2 = __dest;
  }
LAB_41dffd78:
  local_b4 = (int)pcVar2 - (int)__dest;
  local_ac = param_5;
  if (param_2 == 0) {
    local_a8 = &DAT_41e401f8;
  }
  else {
    local_a8 = (undefined4 *)&DAT_41e401dc;
  }
  pcVar2 = (char *)0x0;
  local_98 = (void *)0x0;
  local_a4 = param_3;
  if ((param_5 & 4) == 0) {
    iVar8 = -1;
    iVar9 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    pcVar2 = (char *)0x0;
LAB_41dffda6:
    local_cc = &local_90;
    if ((int)(param_5 << 0x1f) < 0) {
      iVar4 = __lxstat64(3,__dest,local_cc);
      if (iVar4 < 0) {
        iVar4 = *(int *)((undefined *)0x8 + iVar9);
        goto LAB_41dfff00;
      }
      uVar7 = local_90.st_mode & 0xf000;
      if (uVar7 == 0x4000) {
LAB_41dfff9e:
        iVar5 = FUN_41dff868(&local_c8,local_cc,0);
      }
      else {
LAB_41dffdd2:
        if (uVar7 == 0xa000) {
          iVar4 = 0x10;
        }
        else {
          iVar4 = 0;
        }
        iVar5 = (*local_a4)(local_bc,local_cc,*(undefined4 *)((int)local_a8 + iVar4),&local_b4);
      }
    }
    else {
      iVar4 = __xstat64(3,__dest,local_cc);
      if (iVar4 < 0) {
        iVar4 = *(int *)((undefined *)0x8 + iVar9);
        if (iVar4 == 2) {
          iVar4 = __lxstat64(3,__dest,local_cc);
          if ((iVar4 == 0) && ((local_90.st_mode & 0xf000) == 0xa000)) {
            iVar5 = (*local_a4)(local_bc,local_cc,local_a8[6],&local_b4);
            goto LAB_41dffdee;
          }
          iVar4 = *(int *)((undefined *)0x8 + iVar9);
        }
LAB_41dfff00:
        iVar5 = -1;
        goto joined_r0x41dffea6;
      }
      uVar7 = local_90.st_mode & 0xf000;
      if (uVar7 != 0x4000) goto LAB_41dffdd2;
      iVar5 = FUN_41dff66c(&local_c8,local_cc,&local_90.st_ino);
      if (iVar5 == 0) goto LAB_41dfff9e;
    }
LAB_41dffdee:
    if ((int)(param_5 << 0x1b) < 0) {
      if (iVar5 - 2U < 2) {
        iVar5 = 0;
        iVar4 = *(int *)((undefined *)0x8 + iVar9);
      }
      else {
        iVar4 = *(int *)((undefined *)0x8 + iVar9);
      }
    }
    else {
      iVar4 = *(int *)((undefined *)0x8 + iVar9);
    }
  }
  else {
    iVar8 = open(".",0x4000);
    if (iVar8 == -1) {
      iVar9 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar4 = *(int *)((undefined *)0x8 + iVar9);
      if (iVar4 != 0xd) {
        iVar5 = 0;
        goto LAB_41dffe18;
      }
      pcVar2 = getcwd((char *)0x0,0);
      if (pcVar2 == (char *)0x0) {
        iVar4 = *(int *)((undefined *)0x8 + iVar9);
        iVar5 = 0;
        goto LAB_41dffe18;
      }
    }
    else {
      iVar9 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      if (1 < local_c0) {
        local_c0 = local_c0 - 1;
      }
    }
    if (local_b4 < 1) {
LAB_41dffec6:
      if ((int)(local_ac << 0x1d) < 0) {
        __dest = local_bc + local_b4;
        if (local_bc[local_b4] == '\0') {
          __dest = ".";
        }
      }
      else {
        __dest = local_bc;
      }
      goto LAB_41dffda6;
    }
    if (local_b4 == 1) {
      iVar5 = chdir("/");
    }
    else {
      cVar1 = local_bc[local_b4 + -1];
      local_bc[local_b4 + -1] = '\0';
      iVar5 = chdir(local_bc);
      local_bc[local_b4 + -1] = cVar1;
    }
    if (iVar5 == 0) goto LAB_41dffec6;
    iVar4 = *(int *)((undefined *)0x8 + iVar9);
  }
joined_r0x41dffea6:
  if (iVar8 == -1) {
    if (pcVar2 != (char *)0x0) {
      chdir(pcVar2);
      free(pcVar2);
      *(int *)((undefined *)0x8 + iVar9) = iVar4;
    }
  }
  else {
    fchdir(iVar8);
    __close_nocancel(iVar8);
    *(int *)((undefined *)0x8 + iVar9) = iVar4;
  }
LAB_41dffe18:
  tdestroy(local_98,free);
  free(local_bc);
  *(int *)((undefined *)0x8 + iVar9) = iVar4;
  return iVar5;
}
