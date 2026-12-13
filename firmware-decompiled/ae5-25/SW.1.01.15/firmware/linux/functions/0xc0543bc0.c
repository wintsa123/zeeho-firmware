// 功能：功能未能确认；可见对 software_udf、swiotlb_map_sg_attrs_part_0 的调用。
// 名称：swiotlb_map_sg_attrs
// 地址：0xc0543bc0
// 组件：Linux
// 反编译器：Ghidra 12.2

void swiotlb_map_sg_attrs(void)

{
  code *pcVar1;
  int in_r3;

  if (in_r3 == 3) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0543bc6);
    (*pcVar1)();
  }
  swiotlb_map_sg_attrs_part_0();
  return;
}
