// 功能：功能未能确认；可见对 bdget_disk、mutex_lock 的调用。
// 名称：revalidate_disk
// 地址：0xc04b3ad0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 revalidate_disk(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  int iVar2;
  int extraout_r3;

  iVar2 = *(int *)(param_1 + 0x208);
  uVar1 = 0;
  if (*(code **)(iVar2 + 0x24) != (code *)0x0) {
    uVar1 = (**(code **)(iVar2 + 0x24))();
    iVar2 = extraout_r3;
    param_3 = extraout_r2;
  }
  iVar2 = bdget_disk(param_1,0,param_3,iVar2,param_4);
  if (iVar2 != 0) {
    mutex_lock(iVar2 + 0x10);
    check_disk_size_change(param_1,iVar2);
    *(undefined4 *)(iVar2 + 0x44) = 0;
    mutex_unlock(iVar2 + 0x10);
    iput(*(undefined4 *)(iVar2 + 8));
  }
  return uVar1;
}
