// 功能：功能未能确认；可见对 software_udf 的调用。
// 名称：save_mount_options.part.0
// 地址：0xc04a5888
// 组件：Linux
// 反编译器：Ghidra 12.2

void save_mount_options_part_0(void)

{
  code *pcVar1;

                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc04a5888);
  (*pcVar1)();
}
