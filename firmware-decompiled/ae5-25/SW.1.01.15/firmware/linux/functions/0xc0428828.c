// 功能：功能未能确认；可见对 prepare_creds、ns_capable 的调用。
// 名称：sys_setreuid
// 地址：0xc0428828
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_setreuid(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_98 [128];

  iVar1 = prepare_creds();
  if (iVar1 == 0) {
    return -0xc;
  }
  iVar4 = *(int *)(*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) + 0x308);
  if (param_1 == -1) {
LAB_c042886c:
    if (param_2 == -1) {
LAB_c0428896:
      iVar2 = *(int *)(iVar4 + 4);
    }
    else {
LAB_c0428870:
      *(int *)(iVar1 + 0x14) = param_2;
      iVar2 = *(int *)(iVar4 + 4);
      if (((param_2 != iVar2) && (param_2 != *(int *)(iVar4 + 0x14))) &&
         (param_2 != *(int *)(iVar4 + 0xc))) {
        iVar2 = ns_capable(*(undefined4 *)(iVar4 + 0x68),7);
        if (iVar2 == 0) goto LAB_c04288d2;
        goto LAB_c0428896;
      }
    }
    if ((*(int *)(iVar1 + 4) != iVar2) && (iVar2 = set_user(iVar1), iVar2 < 0)) goto LAB_c04288d6;
    if ((param_1 != -1) || ((param_2 != -1 && (param_2 != *(int *)(iVar4 + 4))))) goto LAB_c04288ae;
    uVar3 = *(undefined4 *)(iVar1 + 0x14);
  }
  else {
    *(int *)(iVar1 + 4) = param_1;
    if (param_1 == *(int *)(iVar4 + 4)) {
      if (param_2 != -1) goto LAB_c0428870;
    }
    else {
      if (param_1 != *(int *)(iVar4 + 0x14)) {
        iVar2 = ns_capable(*(undefined4 *)(iVar4 + 0x68),7);
        if (iVar2 != 0) goto LAB_c042886c;
LAB_c04288d2:
        iVar2 = -1;
        goto LAB_c04288d6;
      }
      if (param_2 != -1) goto LAB_c0428870;
      iVar2 = set_user();
      if (iVar2 < 0) goto LAB_c04288d6;
    }
LAB_c04288ae:
    uVar3 = *(undefined4 *)(iVar1 + 0x14);
    *(undefined4 *)(iVar1 + 0xc) = uVar3;
  }
  *(undefined4 *)(iVar1 + 0x1c) = uVar3;
  iVar2 = cap_task_fix_setuid(iVar1,iVar4,2);
  if (-1 < iVar2) {
    iVar1 = commit_creds(iVar1);
    return iVar1;
  }
LAB_c04288d6:
  abort_creds(iVar1);
  return iVar2;
}
