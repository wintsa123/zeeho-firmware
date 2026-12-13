// 功能：功能未能确认；可见对 prepare_creds、ns_capable 的调用。
// 名称：sys_setregid
// 地址：0xc042870c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_setregid(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_18;

  uStack_18 = param_4;
  iVar1 = prepare_creds();
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  iVar4 = *(int *)(*(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc) + 0x308);
  if (param_1 == -1) {
    if (param_2 == -1) goto LAB_c0428786;
    if (param_2 != *(int *)(iVar4 + 8)) goto LAB_c0428752;
    *(int *)(iVar1 + 0x18) = param_2;
  }
  else {
    if (((param_1 != *(int *)(iVar4 + 8)) && (param_1 != *(int *)(iVar4 + 0x18))) &&
       (iVar2 = ns_capable(*(undefined4 *)(iVar4 + 0x68),6), iVar2 == 0)) goto LAB_c04287a0;
    *(int *)(iVar1 + 8) = param_1;
    if (param_2 == -1) goto LAB_c0428764;
    if (param_2 == *(int *)(iVar4 + 8)) {
      *(int *)(iVar1 + 0x18) = param_2;
      goto LAB_c0428764;
    }
LAB_c0428752:
    if (((param_2 != *(int *)(iVar4 + 0x18)) && (param_2 != *(int *)(iVar4 + 0x10))) &&
       (iVar2 = ns_capable(*(undefined4 *)(iVar4 + 0x68),6), iVar2 == 0)) {
LAB_c04287a0:
      abort_creds(iVar1);
      return 0xffffffff;
    }
    *(int *)(iVar1 + 0x18) = param_2;
    if (param_1 != -1) goto LAB_c0428764;
  }
  if (param_2 == *(int *)(iVar4 + 8)) {
LAB_c0428786:
    *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar1 + 0x18);
    uVar3 = commit_creds(iVar1);
    return uVar3;
  }
LAB_c0428764:
  *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar1 + 0x18);
  *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar1 + 0x18);
  uVar3 = commit_creds(iVar1);
  return uVar3;
}
