// 功能：功能未能确认；可见对 software_udf 的调用。
// 名称：filtersBackgroundInterrupt
// 地址：0x119060
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void filtersBackgroundInterrupt(void)

{
  code *pcVar1;

                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0x119072);
  (*pcVar1)();
}
