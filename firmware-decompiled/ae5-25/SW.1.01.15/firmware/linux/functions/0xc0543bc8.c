// 功能：scatterlist DMA 映射的简化接口：直接调用 swiotlb_map_sg_attrs_part_0 完成映射并返回映射条目数。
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
