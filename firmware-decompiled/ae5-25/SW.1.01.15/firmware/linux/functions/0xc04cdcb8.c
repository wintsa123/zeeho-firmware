// 功能：功能未能确认；可见对 kernfs_get_active、kernfs_put_active 的调用。
// 名称：kernfs_fop_poll
// 地址：0xc04cdcb8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kernfs_fop_poll(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 100);
  iVar4 = *(int *)(*(int *)(param_1 + 0x78) + 0x48);
  iVar3 = *(int *)(iVar2 + 0x2c);
  iVar1 = kernfs_get_active(iVar2);
  if (iVar1 != 0) {
    if (param_2 != (undefined4 *)0x0) {
      iVar1 = iVar3 + 8;
      if ((code *)*param_2 != (code *)0x0 && iVar1 != 0) {
        (*(code *)*param_2)(param_1,iVar1,param_2,1,param_4);
      }
    }
    kernfs_put_active(iVar2);
    if (*(int *)(iVar4 + 0x24) == *(int *)(iVar3 + 4)) {
      return 0x145;
    }
  }
  return 0x14f;
}
