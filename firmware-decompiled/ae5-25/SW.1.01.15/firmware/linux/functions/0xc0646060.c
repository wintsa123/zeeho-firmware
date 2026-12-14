// 功能：占位的内核 netlink data_ready 回调：函数体直接调用 software_udf(2) 触发未定义指令陷入，表示该回调不应被调用。
// 名称：netlink_data_ready
// 地址：0xc0646060
// 组件：Linux
// 反编译器：Ghidra 12.2

void netlink_data_ready(void)

{
  code *pcVar1;

                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc0646060);
  (*pcVar1)();
}
