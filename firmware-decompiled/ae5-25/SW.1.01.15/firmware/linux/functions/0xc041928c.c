// 功能：功能未能确认；可见对 mutex_lock、sp_power_cfg 的调用。
// 名称：sp_cbdma_memcpy
// 地址：0xc041928c
// 组件：Linux
// 反编译器：Ghidra 12.2

int sp_cbdma_memcpy(int param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x4c);
  if (iVar3 == 0) {
    param_4 = -0x16;
  }
  else {
    iVar2 = *(int *)(iVar3 + 4);
    if (0xffffff < param_4) {
      param_4 = 0x1000000;
    }
    mutex_lock(iVar3 + 0x10);
    iVar1 = sp_power_cfg(9,1);
    if (iVar1 != 0) {
      printk(&DAT_c074b7ac,0x125);
    }
    iVar1 = *(int *)(iVar3 + 4);
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(iVar1 + 0x18) = 0x7d;
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(iVar1 + 0x14) = 0x7f;
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(iVar1 + 0x20) = 0x707;
    DataSynchronizationBarrier(0xe);
    if ((int)param_2 < 0) {
      param_2 = param_2 & 0x1ffff;
    }
    *(uint *)(iVar2 + 0xc) = param_2;
    DataSynchronizationBarrier(0xe);
    if ((int)param_3 < 0) {
      param_3 = param_3 & 0x1ffff;
    }
    *(uint *)(iVar2 + 0x10) = param_3;
    DataSynchronizationBarrier(0xe);
    *(int *)(iVar2 + 8) = param_4;
    *(undefined4 *)(iVar3 + 0xc) = 1;
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(iVar2 + 4) = 0x30103;
    iVar2 = sp_cbdma_wait(iVar3);
    iVar1 = sp_power_cfg(9,0);
    if (iVar1 != 0) {
      printk(&DAT_c074b7ac,0x135);
    }
    mutex_unlock(iVar3 + 0x10);
    if (iVar2 != 0) {
      printk("sp_cbdma: copy timeout\n");
      param_4 = iVar2;
    }
  }
  return param_4;
}
