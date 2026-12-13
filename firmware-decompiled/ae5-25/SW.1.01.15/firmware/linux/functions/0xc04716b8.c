// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：shmem_getattr
// 地址：0xc04716b8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 shmem_getattr(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_r2;
  int iVar2;
  int extraout_r3;
  int iVar3;

  iVar3 = *(int *)(param_2 + 0x28);
  iVar1 = *(int *)(*(int *)(iVar3 + 0x20) + 0x20);
  iVar2 = *(int *)(iVar3 + -0x20) - *(int *)(iVar3 + -0x1c);
  if (iVar2 != iVar1) {
    disableIRQinterrupts();
    shmem_recalc_inode(iVar3);
    enableIRQinterrupts();
    iVar1 = extraout_r2;
    iVar2 = extraout_r3;
  }
  generic_fillattr(iVar3,param_3,iVar1,iVar2,param_4);
  return 0;
}
