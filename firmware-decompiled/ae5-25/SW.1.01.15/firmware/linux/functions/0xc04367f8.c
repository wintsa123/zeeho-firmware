// 功能：功能未能确认；可见对 software_udf 的调用。
// 名称：prio_changed_idle
// 地址：0xc04367f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void prio_changed_idle(void)

{
  code *pcVar1;

                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc04367f8);
  (*pcVar1)();
}
