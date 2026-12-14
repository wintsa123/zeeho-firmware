// 功能：驱动接口：校验 [address,address+size) 页对齐且完全位于 VMA 内，调用 zap_page_range_single 清除该段 PTE 并刷新 TLB，供驱动解除插入的映射。
// 名称：zap_vma_ptes
// 地址：0xc047b804
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 zap_vma_ptes(uint *param_1,uint param_2,int param_3)

{
  if (((param_2 < *param_1) || (param_1[1] < param_2 + param_3)) ||
     (-1 < (int)(param_1[10] << 0x15))) {
    return 0xffffffff;
  }
  zap_page_range_single();
  return 0;
}
