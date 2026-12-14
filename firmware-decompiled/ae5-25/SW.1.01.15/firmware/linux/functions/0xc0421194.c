// 功能：高优先级 tasklet 处理的异常陷阱入口：直接执行未定义指令 UDF（异常路径占位）。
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
