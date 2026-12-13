// 功能：功能未能确认；可见对 platform_get_resource、mutex_lock 的调用。
// 名称：sp_cbdma_write
// 地址：0xc041936c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sp_cbdma_write(int param_1,uint param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  puVar1 = (uint *)platform_get_resource(param_1 + -0x10,0x200,1);
  iVar4 = *(int *)(param_1 + 0x4c);
  if ((((iVar4 == 0) || (iVar6 = *(int *)(iVar4 + 4), puVar1 == (uint *)0x0)) || (param_2 < *puVar1)
      ) || (puVar1[1] < param_2)) {
    uVar3 = 0xffffffea;
  }
  else {
    uVar5 = (1 - param_2) + puVar1[1];
    if (param_4 <= uVar5) {
      uVar5 = param_4;
    }
    mutex_lock(iVar4 + 0x10);
    iVar2 = sp_power_cfg(9,1);
    if (iVar2 != 0) {
      printk(&DAT_c074b7ac,0xbe);
    }
    iVar2 = *(int *)(iVar4 + 4);
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(iVar2 + 0x18) = 0x7d;
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(iVar2 + 0x14) = 0x7f;
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(iVar2 + 0x20) = 0x707;
    DataSynchronizationBarrier(0xe);
    if ((int)param_2 < 0) {
      param_2 = param_2 & 0x1ffff;
    }
    *(uint *)(iVar6 + 0xc) = param_2;
    DataSynchronizationBarrier(0xe);
    if ((int)param_3 < 0) {
      param_3 = param_3 & 0x1ffff;
    }
    *(uint *)(iVar6 + 0x10) = param_3;
    DataSynchronizationBarrier(0xe);
    *(uint *)(iVar6 + 8) = uVar5;
    *(undefined4 *)(iVar4 + 0xc) = 1;
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(iVar6 + 4) = 0x30101;
    uVar3 = sp_cbdma_wait(iVar4);
    iVar6 = sp_power_cfg(9,0);
    if (iVar6 != 0) {
      printk(&DAT_c074b7ac,0xce);
    }
    mutex_unlock(iVar4 + 0x10);
    if (uVar3 == 0) {
      uVar3 = uVar5;
    }
    else {
      printk("sp_cbdma: write timeout\n");
    }
  }
  return uVar3;
}
