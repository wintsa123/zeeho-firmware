// 功能：功能未能确认；可见对 software_udf 的调用。
// 名称：xfrm_send_report.part.0
// 地址：0xc0692e50
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_send_report_part_0(void)

{
  code *pcVar1;

                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc0692e50);
  (*pcVar1)();
}
