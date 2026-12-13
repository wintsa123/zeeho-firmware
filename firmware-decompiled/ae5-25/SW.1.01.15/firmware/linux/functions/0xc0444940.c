// 功能：将 0 写入 DAT_c08154d2。
// 名称：timer_clear_idle
// 地址：0xc0444940
// 组件：Linux
// 反编译器：Ghidra 12.2

void timer_clear_idle(void)

{
  DAT_c08154d2 = 0;
  return;
}
