// 功能：功能未能确认；可见对 generic_fillattr、pid_task 的调用。
// 名称：pid_getattr
// 地址：0xc04c5974
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pid_getattr(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  undefined4 uVar4;

  psVar3 = *(short **)(param_2 + 0x28);
  uVar4 = *(undefined4 *)(*(int *)(param_2 + 0x5c) + 600);
  generic_fillattr(psVar3,param_3,param_3,*(int *)(param_2 + 0x5c),param_4);
  *(undefined4 *)(param_3 + 0x14) = 0;
  *(undefined4 *)(param_3 + 0x18) = 0;
  iVar1 = pid_task(*(undefined4 *)(psVar3 + -0x14));
  if (iVar1 != 0) {
    iVar2 = has_pid_permissions(uVar4,iVar1,2);
    if (iVar2 == 0) {
      return 0xfffffffe;
    }
    if ((*psVar3 == 0x416d) ||
       ((*(int *)(iVar1 + 0x178) != 0 && ((*(uint *)(*(int *)(iVar1 + 0x178) + 0x178) & 3) == 1))))
    {
      iVar1 = *(int *)(iVar1 + 0x304);
      *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(iVar1 + 0x14);
      *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)(iVar1 + 0x18);
    }
  }
  return 0;
}
