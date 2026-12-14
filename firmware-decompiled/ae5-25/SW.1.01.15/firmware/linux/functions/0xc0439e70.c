// 功能：stop 调度类的 yield 回调：不应被调用，进入即 software_udf 触发 BUG。
// 名称：yield_task_stop
// 地址：0xc0439e70
// 组件：Linux
// 反编译器：Ghidra 12.2

void yield_task_stop(void)

{
  code *pcVar1;

                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc0439e70);
  (*pcVar1)();
}
