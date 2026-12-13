// 功能：功能未能确认；可见对 out_of_line_wait_on_bit 的调用。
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
