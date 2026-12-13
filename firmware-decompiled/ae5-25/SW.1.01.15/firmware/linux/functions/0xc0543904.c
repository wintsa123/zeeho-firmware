// 功能：功能未能确认；可见对 software_udf 的调用。
// 名称：unmap_single.part.0
// 地址：0xc0543904
// 组件：Linux
// 反编译器：Ghidra 12.2

void unmap_single_part_0(void)

{
  code *pcVar1;

                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc0543904);
  (*pcVar1)();
}
