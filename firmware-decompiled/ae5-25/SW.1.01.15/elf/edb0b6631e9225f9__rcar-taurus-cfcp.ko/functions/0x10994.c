// 功能：判断是否为 need_ack。
// 名称：is_need_ack
// 地址：0x10994
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

bool is_need_ack(uint param_1)

{
  return (param_1 & 0xf) == 1;
}
