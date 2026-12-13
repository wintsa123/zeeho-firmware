// 功能：功能未能确认；可见对 prepare_creds、ns_capable 的调用。
// 名称：sys_setresgid
// 地址：0xc0428ae8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_setresgid(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_98 [128];

  iVar1 = prepare_creds();
  if (iVar1 == 0) {
    uVar3 = 0xfffffff4;
  }
  else {
    iVar4 = *(int *)(*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) + 0x308);
    iVar2 = ns_capable(*(undefined4 *)(iVar4 + 0x68),6);
    if ((iVar2 != 0) ||
       ((((((param_1 == -1 || (param_1 == *(int *)(iVar4 + 8))) ||
           (param_1 == *(int *)(iVar4 + 0x18))) || (param_1 == *(int *)(iVar4 + 0x10))) &&
         (((param_2 == -1 || (param_2 == *(int *)(iVar4 + 8))) ||
          ((param_2 == *(int *)(iVar4 + 0x18) || (param_2 == *(int *)(iVar4 + 0x10))))))) &&
        (((param_3 == -1 || (param_3 == *(int *)(iVar4 + 8))) ||
         ((param_3 == *(int *)(iVar4 + 0x18) || (param_3 == *(int *)(iVar4 + 0x10))))))))) {
      if (param_1 != -1) {
        *(int *)(iVar1 + 8) = param_1;
      }
      if (param_2 != -1) {
        *(int *)(iVar1 + 0x18) = param_2;
      }
      if (param_3 != -1) {
        *(int *)(iVar1 + 0x10) = param_3;
      }
      *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar1 + 0x18);
      uVar3 = commit_creds(iVar1);
      return uVar3;
    }
    abort_creds(iVar1);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
