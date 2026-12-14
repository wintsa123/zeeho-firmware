// 功能：加锁缓冲头 __lock_buffer：关中断把 buffer_head->b_state 的 BH_Lock(位 2，掩码 4)置位；若置位前该 bit 已为 1，说明别人持锁，则调用 out_of_line_wait_on_bit_lock 等待该位释放并重新置锁。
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
