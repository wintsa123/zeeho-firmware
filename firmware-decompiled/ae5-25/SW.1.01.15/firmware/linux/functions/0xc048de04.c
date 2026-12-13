// 功能：功能未能确认；可见对 software_udf 的调用。
// 名称：get_zspage_mapping.part.0
// 地址：0xc048de04
// 组件：Linux
// 反编译器：Ghidra 12.2

void get_zspage_mapping_part_0(void)

{
  code *pcVar1;

                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc048de04);
  (*pcVar1)();
}
