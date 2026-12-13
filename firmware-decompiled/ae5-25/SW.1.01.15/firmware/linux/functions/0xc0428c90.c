// 功能：功能未能确认；可见对 prepare_creds、ns_capable 的调用。
// 名称：sys_setfsgid
// 地址：0xc0428c90
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_setfsgid(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_18;

  iVar4 = *(int *)(*(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc) + 0x308);
  iVar3 = *(int *)(iVar4 + 0x20);
  if (iVar3 == -1) {
    iVar3 = 0xfffe;
  }
  if ((param_1 != -1) && (uStack_18 = param_4, iVar1 = prepare_creds(), iVar1 != 0)) {
    if ((((param_1 == *(int *)(iVar4 + 8)) ||
         ((param_1 == *(int *)(iVar4 + 0x18) || (param_1 == *(int *)(iVar4 + 0x10))))) ||
        ((param_1 != *(int *)(iVar4 + 0x20) &&
         (iVar2 = ns_capable(*(undefined4 *)(iVar4 + 0x68),6), iVar2 != 0)))) &&
       (param_1 != *(int *)(iVar4 + 0x20))) {
      *(int *)(iVar1 + 0x20) = param_1;
      commit_creds(iVar1);
      return iVar3;
    }
    abort_creds(iVar1);
  }
  return iVar3;
}
