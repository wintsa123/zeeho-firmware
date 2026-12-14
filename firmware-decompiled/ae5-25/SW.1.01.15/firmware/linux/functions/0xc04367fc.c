// 功能：idle 调度类的 switched_to 回调：不应被调用，进入时 software_udf 触发 BUG 停机。
// 名称：switched_to_idle
// 地址：0xc04367fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void switched_to_idle(void)

{
  code *pcVar1;

                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc04367fc);
  (*pcVar1)();
}
