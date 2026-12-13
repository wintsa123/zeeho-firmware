// 功能：功能未能确认；可见对 software_udf 的调用。
// 名称：mincore_hugetlb
// 地址：0xc047cb80
// 组件：Linux
// 反编译器：Ghidra 12.2

void mincore_hugetlb(void)

{
  code *pcVar1;

                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc047cb80);
  (*pcVar1)();
}
