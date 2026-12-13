// 功能：功能未能确认；可见对 unmap_single_part_0、swiotlb_map_sg_attrs_part_0 的调用。
// 名称：swiotlb_map_sg
// 地址：0xc0543bc8
// 组件：Linux
// 反编译器：Ghidra 12.2

void swiotlb_map_sg(void)

{
  int in_r3;

  if (in_r3 == 3) {
                    /* WARNING: Subroutine does not return */
    unmap_single_part_0();
  }
  swiotlb_map_sg_attrs_part_0();
  return;
}
