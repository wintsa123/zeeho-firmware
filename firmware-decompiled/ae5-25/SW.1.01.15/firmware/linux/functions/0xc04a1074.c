// 功能：功能未能确认；可见对 software_udf 的调用。
// 名称：dget_parent.part.0
// 地址：0xc04a1074
// 组件：Linux
// 反编译器：Ghidra 12.2

void dget_parent_part_0(void)

{
  code *pcVar1;

                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc04a1074);
  (*pcVar1)();
}
