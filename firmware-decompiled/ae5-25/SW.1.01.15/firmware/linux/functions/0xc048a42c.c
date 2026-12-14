// 功能：释放 devres 托管的 DMA 池：通过 devres_release 触发释放回调，未找到对应资源节点时记录内核告警
// 名称：dmam_pool_destroy
// 地址：0xc048a42c
// 组件：Linux
// 反编译器：Ghidra 12.2

void dmam_pool_destroy(int param_1)

{
  int iVar1;

  iVar1 = devres_release(*(undefined4 *)(param_1 + 0xc),0xc048a425,0xc0489ea5,param_1);
  if (iVar1 == 0) {
    return;
  }
  warn_slowpath_null("mm/dmapool.c",0x213);
  return;
}
