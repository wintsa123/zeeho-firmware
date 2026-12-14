// 功能：解除内核虚拟区间 [addr,addr+size) 映射：按配置先 v7_flush_kern_cache_all，再 vunmap_page_range 清页表，最后 v7wbi_flush_kern_tlb_range 刷内核 TLB。
// 名称：unmap_kernel_range
// 地址：0xc0482b5c
// 组件：Linux
// 反编译器：Ghidra 12.2

void unmap_kernel_range(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  if (-1 < DAT_c0800818 << 0x1e) {
    v7_flush_kern_cache_all();
  }
  vunmap_page_range(param_1,param_1 + param_2);
  v7wbi_flush_kern_tlb_range(param_1,param_1 + param_2,extraout_r2,param_4);
  return;
}
