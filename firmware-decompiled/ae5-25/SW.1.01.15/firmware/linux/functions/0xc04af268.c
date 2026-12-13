// 功能：功能未能确认；可见对 disableIRQinterrupts、out_of_line_wait_on_bit_lock 的调用。
// 名称：__lock_buffer
// 地址：0xc04af268
// 组件：Linux
// 反编译器：Ghidra 12.2

void __lock_buffer(uint *param_1)

{
  uint uVar1;

  disableIRQinterrupts();
  uVar1 = *param_1;
  *param_1 = uVar1 | 4;
  if ((int)(uVar1 << 0x1d) < 0) {
    out_of_line_wait_on_bit_lock(param_1,2,0xc06cd525);
    return;
  }
  return;
}
