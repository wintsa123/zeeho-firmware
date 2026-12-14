// 功能：dget_parent 的慢路径代码片段入口：反编译只得到一条跳向未恢复目标的桩，对应 dget_parent 在引用计数为零时的并发重试/告警分支。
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
