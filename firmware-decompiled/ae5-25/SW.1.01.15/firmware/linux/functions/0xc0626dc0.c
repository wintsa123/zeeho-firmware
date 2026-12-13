// 功能：功能未能确认；可见对 software_udf 的调用。
// 名称：dev_get_valid_name.part.0
// 地址：0xc0626dc0
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_get_valid_name_part_0(void)

{
  code *pcVar1;

                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc0626dc0);
  (*pcVar1)();
}
