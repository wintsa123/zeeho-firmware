// 功能：功能未能确认；可见将 param_1 写入 iVar1 偏移 0x38 处的操作。
// 名称：arch_timer_set_next_event_virt_mem
// 地址：0xc06049b8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 arch_timer_set_next_event_virt_mem(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + -0x40);
  *(undefined4 *)(iVar1 + 0x38) = param_1;
  *(uint *)(iVar1 + 0x3c) = *(uint *)(iVar1 + 0x3c) & 0xfffffffd | 1;
  return 0;
}
