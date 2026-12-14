// 功能：等待缓冲头解锁：检查 buffer_head->b_state 的 BH_Lock(位 2)；已置位则调用 out_of_line_wait_on_bit 在该位等待(可中断? 传入 0xc06cd525 为 bit_wait 函数)，未置位直接返回。
// 名称：__wait_on_buffer
// 地址：0xc04af2e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __wait_on_buffer(int *param_1)

{
  if (*param_1 << 0x1d < 0) {
    out_of_line_wait_on_bit(param_1,2,0xc06cd525);
    return;
  }
  return;
}
