// 功能：功能未能确认；可见对 software_udf 的调用。
// 名称：vunmap_page_range.part.0
// 地址：0xc04829f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void vunmap_page_range_part_0(void)

{
  code *pcVar1;

                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc04829f0);
  (*pcVar1)();
}
