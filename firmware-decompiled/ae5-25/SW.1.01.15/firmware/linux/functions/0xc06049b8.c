// 功能：设置虚拟内存映射定时器的下次到期时间：写比较值寄存器，并置 ENABLE、清 IMASK 位。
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
