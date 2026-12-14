// 功能：set_bh_page 的异常断言分支：反编译内容只剩 software_udf(2,0xc04afa0c) 的陷阱调用，对应页上 buffer 归属/页映射检查失败时的 BUG 路径，用于在非法 buffer-page 绑定状态下中止执行。
// 名称：set_bh_page.part.0
// 地址：0xc04afa0c
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_bh_page_part_0(void)

{
  code *pcVar1;

                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc04afa0c);
  (*pcVar1)();
}
