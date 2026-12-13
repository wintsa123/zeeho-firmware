// 功能：功能未能确认；可见对 software_udf 的调用。
// 名称：prio_changed_stop
// 地址：0xc0439e68
// 组件：Linux
// 反编译器：Ghidra 12.2

void prio_changed_stop(void)

{
  code *pcVar1;

                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc0439e68);
  (*pcVar1)();
}
