// 功能：将调用转交给 swiotlb_sync_single，不传入参数。
// 名称：swiotlb_sync_single_for_cpu
// 地址：0xc05439d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void swiotlb_sync_single_for_cpu(void)

{
  swiotlb_sync_single();
  return;
}
