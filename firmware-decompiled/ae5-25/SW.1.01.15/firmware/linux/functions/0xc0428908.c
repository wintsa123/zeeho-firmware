// 功能：功能未能确认；可见对 prepare_creds、ns_capable 的调用。
// 名称：sys_setuid
// 地址：0xc0428908
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_setuid(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_18;

  if (param_1 == -1) {
    return -0x16;
  }
  uStack_18 = param_4;
  iVar1 = prepare_creds();
  if (iVar1 == 0) {
    return -0xc;
  }
  iVar3 = *(int *)(*(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc) + 0x308);
  iVar2 = ns_capable(*(undefined4 *)(iVar3 + 0x68),7);
  if (iVar2 == 0) {
    if ((param_1 != *(int *)(iVar3 + 4)) && (param_1 != *(int *)(iVar1 + 0xc))) {
      iVar2 = -1;
      goto LAB_c0428972;
    }
  }
  else {
    *(int *)(iVar1 + 4) = param_1;
    *(int *)(iVar1 + 0xc) = param_1;
    if ((param_1 != *(int *)(iVar3 + 4)) && (iVar2 = set_user(iVar1), iVar2 < 0)) goto LAB_c0428972;
  }
  *(int *)(iVar1 + 0x14) = param_1;
  *(int *)(iVar1 + 0x1c) = param_1;
  iVar2 = cap_task_fix_setuid(iVar1,iVar3,1);
  if (-1 < iVar2) {
    iVar1 = commit_creds(iVar1);
    return iVar1;
  }
LAB_c0428972:
  abort_creds(iVar1);
  return iVar2;
}
