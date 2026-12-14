// 功能：实现 Ehci_unInit_var：清理、释放相关资源或注销对象；调用 dma_pool_free、FUN_000131f0，读写参数对象字段。
// 名称：Ehci_unInit_var
// 地址：0x16bac
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void Ehci_unInit_var(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  dma_pool_free(*(undefined4 *)(param_1 + 0x1a4),qtd_setup,*(undefined4 *)(qtd_setup + 0x34),param_4
                ,param_4);
  dma_pool_free(*(undefined4 *)(param_1 + 0x1a4),qtd_in,*(undefined4 *)(qtd_in + 0x34));
  dma_pool_free(*(undefined4 *)(param_1 + 0x1a4),qtd_out,*(undefined4 *)(qtd_out + 0x34));
  FUN_000131f0(param_1,qh);
  return;
}
