// 功能：功能未能确认；可见对 prepare_creds、ns_capable 的调用。
// 名称：sys_setfsuid
// 地址：0xc0428c18
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_setfsuid(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_18;

  iVar3 = *(int *)(*(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc) + 0x308);
  iVar4 = *(int *)(iVar3 + 0x1c);
  if (iVar4 == -1) {
    iVar4 = 0xfffe;
  }
  if ((param_1 != -1) && (uStack_18 = param_4, iVar1 = prepare_creds(), iVar1 != 0)) {
    if ((((param_1 == *(int *)(iVar3 + 4)) ||
         ((param_1 == *(int *)(iVar3 + 0x14) || (param_1 == *(int *)(iVar3 + 0xc))))) ||
        ((param_1 != *(int *)(iVar3 + 0x1c) &&
         (iVar2 = ns_capable(*(undefined4 *)(iVar3 + 0x68),7), iVar2 != 0)))) &&
       (param_1 != *(int *)(iVar3 + 0x1c))) {
      *(int *)(iVar1 + 0x1c) = param_1;
      iVar3 = cap_task_fix_setuid(iVar1,iVar3,8);
      if (iVar3 == 0) {
        commit_creds(iVar1);
        return iVar4;
      }
    }
    abort_creds(iVar1);
  }
  return iVar4;
}
