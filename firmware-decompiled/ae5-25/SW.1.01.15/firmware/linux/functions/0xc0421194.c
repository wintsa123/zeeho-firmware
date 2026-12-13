// 功能：功能未能确认；可见对 software_udf 的调用。
// 名称：tasklet_hi_action.part.0
// 地址：0xc0421194
// 组件：Linux
// 反编译器：Ghidra 12.2

void tasklet_hi_action_part_0(void)

{
  code *pcVar1;

                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc0421194);
  (*pcVar1)();
}
