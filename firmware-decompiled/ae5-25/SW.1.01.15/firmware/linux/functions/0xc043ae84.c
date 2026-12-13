// 功能：功能未能确认。
// 名称：fixup_rt_mutex_waiters.part.0
// 地址：0xc043ae84
// 组件：Linux
// 反编译器：Ghidra 12.2

void fixup_rt_mutex_waiters_part_0(int param_1)

{
  if ((int)(*(uint *)(param_1 + 8) << 0x1f) < 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfffffffe;
  }
  return;
}
