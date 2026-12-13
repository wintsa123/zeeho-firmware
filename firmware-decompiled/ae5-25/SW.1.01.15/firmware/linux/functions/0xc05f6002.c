// 功能：功能未能确认；可见对 tasklet_kill、free_irq 的调用。
// 名称：sp_crypto_remove
// 地址：0xc05f6002
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sp_crypto_remove(int param_1)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = *(undefined4 **)(param_1 + 0x5c);
  iVar2 = puVar1[2];
  *(uint *)(iVar2 + 0x74) = *(uint *)(iVar2 + 0x74) | 0x40000000;
  *(uint *)(iVar2 + 0x68) = *(uint *)(iVar2 + 0x68) | 2;
  *(uint *)(iVar2 + 0x74) = *(uint *)(iVar2 + 0x74) & 0x7fffffff;
  *(uint *)(iVar2 + 0x60) = *(uint *)(iVar2 + 0x60) | 0x40000000;
  *(uint *)(iVar2 + 0x54) = *(uint *)(iVar2 + 0x54) | 2;
  *(uint *)(iVar2 + 0x60) = *(uint *)(iVar2 + 0x60) & 0x7fffffff;
  tasklet_kill(puVar1 + 7);
  tasklet_kill(puVar1 + 0xc);
  free_irq(puVar1[4],puVar1);
  trb_ring_free(*puVar1);
  trb_ring_free(puVar1[1]);
  sp_dma_pool_destroy(puVar1[0x11]);
  devm_iounmap(param_1 + 0x10,puVar1[2]);
  iVar2 = UnRegister_Sppsu_fops(&DAT_c08061b0);
  if (iVar2 != 0) {
    printk(&DAT_c077d388);
  }
  return 0;
}
