// 功能：功能未能确认。
// 名称：arch_timer_shutdown_virt_mem
// 地址：0xc0604958
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 arch_timer_shutdown_virt_mem(int param_1)

{
  *(uint *)(*(int *)(param_1 + -0x40) + 0x3c) =
       *(uint *)(*(int *)(param_1 + -0x40) + 0x3c) & 0xfffffffe;
  return 0;
}
