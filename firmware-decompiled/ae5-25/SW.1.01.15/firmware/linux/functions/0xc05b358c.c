// 功能：功能未能确认；可见对 __wake_up、mtd_device_unregister 的调用。
// 名称：sp_spinand_remove
// 地址：0xc05b358c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05b3632) */
/* WARNING: Removing unreachable block (ram,0xc05b3630) */

undefined4 sp_spinand_remove(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  iVar2 = *(int *)(param_1 + 0x5c);
  __wake_up(iVar2 + 0x598,3,1,0);
  mtd_device_unregister(*(undefined4 *)(iVar2 + 8));
  deregister_mtd_parser(&DAT_c0824160);
  if (*(int *)(iVar2 + 4) != 0) {
    clk_disable();
    clk_unprepare(*(undefined4 *)(iVar2 + 4));
  }
  if (*(int *)(iVar2 + 0x590) != 0) {
    iounmap();
  }
  iVar5 = *(int *)(iVar2 + 0x5b0);
  if (iVar5 != 0) {
    iVar3 = *(int *)(iVar2 + 0x5ac);
    uVar4 = *(undefined4 *)(iVar2 + 0x5b4);
    iVar1 = dma_release_from_coherent(0,0x20 - LZCOUNT(iVar3 - 1U >> 0xc),iVar5);
    if (iVar1 == 0) {
      arm_dma_free(0,iVar3,iVar5,uVar4,0);
    }
  }
  if (0 < *(int *)(iVar2 + 0x5a0)) {
    free_irq(*(int *)(iVar2 + 0x5a0),iVar2);
  }
  devm_kfree(param_1 + 0x10,iVar2);
  return 0;
}
