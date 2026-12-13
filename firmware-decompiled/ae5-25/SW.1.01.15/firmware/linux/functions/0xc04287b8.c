// 功能：功能未能确认；可见对 prepare_creds、ns_capable 的调用。
// 名称：sys_setgid
// 地址：0xc04287b8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_setgid(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_90 [128];

  if (param_1 == -1) {
    return 0xffffffea;
  }
  iVar1 = prepare_creds();
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  iVar4 = *(int *)(*(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc) + 0x308);
  iVar2 = ns_capable(*(undefined4 *)(iVar4 + 0x68),6);
  if (iVar2 != 0) {
    *(int *)(iVar1 + 0x20) = param_1;
    *(int *)(iVar1 + 0x10) = param_1;
    *(int *)(iVar1 + 0x18) = param_1;
    *(int *)(iVar1 + 8) = param_1;
    uVar3 = commit_creds(iVar1);
    return uVar3;
  }
  if ((param_1 == *(int *)(iVar4 + 8)) || (param_1 == *(int *)(iVar4 + 0x10))) {
    *(int *)(iVar1 + 0x20) = param_1;
    *(int *)(iVar1 + 0x18) = param_1;
    uVar3 = commit_creds(iVar1);
    return uVar3;
  }
  abort_creds(iVar1);
  return 0xffffffff;
}
