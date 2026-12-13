// 功能：功能未能确认；可见对 prepare_creds、ns_capable 的调用。
// 名称：sys_setresuid
// 地址：0xc0428988
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_setresuid(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_98 [128];

  iVar1 = prepare_creds();
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    iVar3 = *(int *)(*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) + 0x308);
    iVar2 = ns_capable(*(undefined4 *)(iVar3 + 0x68),7);
    if ((iVar2 == 0) &&
       ((((((param_1 != -1 && (param_1 != *(int *)(iVar3 + 4))) &&
           (param_1 != *(int *)(iVar3 + 0x14))) && (param_1 != *(int *)(iVar3 + 0xc))) ||
         (((param_2 != -1 && (param_2 != *(int *)(iVar3 + 4))) &&
          ((param_2 != *(int *)(iVar3 + 0x14) && (param_2 != *(int *)(iVar3 + 0xc))))))) ||
        (((param_3 != -1 && (param_3 != *(int *)(iVar3 + 4))) &&
         ((param_3 != *(int *)(iVar3 + 0x14) && (param_3 != *(int *)(iVar3 + 0xc))))))))) {
      iVar2 = -1;
    }
    else if (((param_1 == -1) || (*(int *)(iVar1 + 4) = param_1, param_1 == *(int *)(iVar3 + 4))) ||
            (iVar2 = set_user(iVar1), -1 < iVar2)) {
      if (param_2 != -1) {
        *(int *)(iVar1 + 0x14) = param_2;
      }
      if (param_3 != -1) {
        *(int *)(iVar1 + 0xc) = param_3;
      }
      *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(iVar1 + 0x14);
      iVar2 = cap_task_fix_setuid(iVar1,iVar3,4);
      if (-1 < iVar2) {
        iVar1 = commit_creds(iVar1);
        return iVar1;
      }
    }
    abort_creds(iVar1);
  }
  return iVar2;
}
