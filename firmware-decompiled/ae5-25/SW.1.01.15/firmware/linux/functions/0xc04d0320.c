// 功能：link_group 系列的断言陷阱：前置条件不满足时调用 software_udf 触发未定义指令终止执行（反编译拆出的冷路径）。
// 名称：link_group.part.0
// 地址：0xc04d0320
// 组件：Linux
// 反编译器：Ghidra 12.2

void link_group_part_0(void)

{
  code *pcVar1;

                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc04d0320);
  (*pcVar1)();
}
