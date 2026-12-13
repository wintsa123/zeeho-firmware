// 功能：功能未能确认；可见对 __kmalloc、crypto_exit_ops 的调用。
// 名称：crypto_create_tfm
// 地址：0xc0505450
// 组件：Linux
// 反编译器：Ghidra 12.2

int crypto_create_tfm(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  int iVar2;
  code *pcVar3;
  int iVar4;

  iVar4 = *(int *)(param_2 + 0x2c);
  iVar1 = (**(code **)(param_2 + 4))();
  iVar2 = iVar4 + 0x40;
  iVar1 = __kmalloc(iVar1 + iVar2,0x24080c0,extraout_r2,iVar2,param_4);
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    iVar4 = iVar4 + iVar1;
    pcVar3 = *(code **)(param_2 + 0xc);
    *(int *)(iVar4 + 0x20) = param_1;
    iVar2 = (*pcVar3)(iVar4);
    if (iVar2 == 0) {
      if (((*(int *)(iVar4 + 0x1c) != 0) || (*(code **)(param_1 + 0xd0) == (code *)0x0)) ||
         (iVar2 = (**(code **)(param_1 + 0xd0))(iVar4), iVar2 == 0)) {
        return iVar1;
      }
      crypto_exit_ops(iVar4);
    }
    if (iVar2 == -0xb) {
      down_write(&DAT_c081ad88);
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x40;
      up_write(&DAT_c081ad88);
    }
    kfree(iVar1);
  }
  return iVar2;
}
