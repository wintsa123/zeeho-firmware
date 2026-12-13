// 功能：将 0 写入 DAT_c08008e0。
// 名称：oom_killer_enable
// 地址：0xc0464dc0
// 组件：Linux
// 反编译器：Ghidra 12.2

void oom_killer_enable(void)

{
  DAT_c08008e0 = 0;
  return;
}
