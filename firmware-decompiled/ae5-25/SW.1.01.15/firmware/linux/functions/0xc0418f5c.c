// 功能：功能未能确认；可见对 kmem_cache_alloc、__mutex_init 的调用。
// 名称：sp_cbdma_probe
// 地址：0xc0418f5c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sp_cbdma_probe(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;

  if (*(int *)(param_1 + 0xdc) == 0) {
    *(int *)(param_1 + 0xdc) = param_1 + 0xe0;
  }
  if (*(int *)(param_1 + 0xe4) == 0 && *(int *)(param_1 + 0xe0) == 0) {
    *(undefined4 *)(param_1 + 0xe0) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xe4) = 0;
  }
  piVar1 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  if (piVar1 == (int *)0x0) {
    uVar4 = 0xfffffff4;
  }
  else {
    __mutex_init(piVar1 + 4,"&chip->lock",&DAT_c0836304);
    __init_waitqueue_head(piVar1 + 7,"&chip->wq",&DAT_c0836304);
    *piVar1 = param_1 + 0x10;
    piVar2 = (int *)platform_get_resource(param_1,0x200,0);
    if (piVar2 == (int *)0x0) {
      uVar4 = 0xfffffffa;
    }
    else {
      iVar3 = __request_region(&DAT_c0807838,*piVar2,(piVar2[1] + 1) - *piVar2,"sp_cbdma",0);
      if (iVar3 == 0) {
        uVar4 = 0xfffffff0;
      }
      else {
        iVar3 = ioremap(*piVar2,(piVar2[1] + 1) - *piVar2);
        piVar1[1] = iVar3;
        if (iVar3 == 0) {
          uVar4 = 0xfffffff4;
        }
        else {
          iVar3 = platform_get_irq(param_1,0);
          piVar1[2] = iVar3;
          if (iVar3 < 1) {
            uVar4 = 0xfffffffa;
          }
          else {
            printk("sp_cbdma: mmio=0x%p, irq=%d\n",piVar1[1],iVar3);
            while (iVar3 = Register_Sppsu_fops("\tcbdma"), iVar3 != 0) {
              printk(&DAT_c074b800);
            }
            iVar3 = sp_power_cfg(9,1);
            if (iVar3 != 0) {
              printk(&DAT_c074b7ac,0x19b);
            }
            iVar3 = piVar1[1];
            DataSynchronizationBarrier(0xe);
            *(undefined4 *)(iVar3 + 0x18) = 0x7d;
            DataSynchronizationBarrier(0xe);
            *(undefined4 *)(iVar3 + 0x14) = 0x7f;
            DataSynchronizationBarrier(0xe);
            *(undefined4 *)(iVar3 + 0x20) = 0x707;
            iVar3 = sp_power_cfg(9,0);
            if (iVar3 != 0) {
              printk(&DAT_c074b7ac,0x1a3);
            }
            iVar3 = request_threaded_irq(piVar1[2],0xc0418f39,0,0,"sp_cbdma",piVar1);
            if (iVar3 == 0) {
              *(int **)(param_1 + 0x5c) = piVar1;
              return 0;
            }
            uVar4 = 0xfffffff0;
            printk("sp_cbdma: unable to register IRQ(%d)\n",piVar1[2]);
          }
        }
      }
      __release_region(&DAT_c0807838,*piVar2,(piVar2[1] + 1) - *piVar2);
    }
    kfree(piVar1);
  }
  return uVar4;
}
