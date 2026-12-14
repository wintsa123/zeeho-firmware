// 功能：实现 ohci_stop：清理、释放相关资源或注销对象；调用 block、FUN_00012988、del_timer、DataSynchronizationBarrier、free_irq，根据条件分支处理，读写参数对象字段。
// 名称：ohci_stop
// 地址：0x12cb4
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00012da4) */
/* WARNING: Removing unreachable block (ram,0x00012da2) */

void ohci_stop(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  FUN_00012988(param_1 + 0x62);
  del_timer(param_1 + 0xfc);
  param_1[0xf8] = -0x100;
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(param_1[0x62] + 0x14) = 0x80000000;
  DataSynchronizationBarrier(0xf);
  uVar2 = *(uint *)(param_1[0x62] + 4) & 0x200;
  param_1[0xf3] = uVar2;
  DataSynchronizationBarrier(0xe);
  *(uint *)(param_1[0x62] + 4) = uVar2;
  param_1[0xd1] = 0;
  free_irq(param_1[0x2c],param_1);
  param_1[0x2c] = 0;
  debugfs_remove(param_1[0x109]);
  debugfs_remove(param_1[0x108]);
  debugfs_remove(param_1[0x107]);
  debugfs_remove(param_1[0x106]);
  if (param_1[0x89] != 0) {
    dma_pool_destroy();
    param_1[0x89] = 0;
  }
  if (param_1[0x8a] != 0) {
    dma_pool_destroy();
    param_1[0x8a] = 0;
  }
  iVar4 = param_1[99];
  if (iVar4 != 0) {
    iVar5 = *param_1;
    iVar6 = param_1[100];
    if ((iVar5 == 0) || (puVar3 = *(undefined **)(iVar5 + 0xf0), puVar3 == (undefined *)0x0)) {
      puVar3 = &arm_dma_ops;
    }
    iVar1 = dma_release_from_coherent(iVar5,0,iVar4);
    if ((iVar1 == 0) && (*(code **)(puVar3 + 4) != (code *)0x0)) {
      (**(code **)(puVar3 + 4))(iVar5,0x100,iVar4,iVar6,0);
    }
    param_1[99] = 0;
    param_1[100] = 0;
  }
  return;
}
