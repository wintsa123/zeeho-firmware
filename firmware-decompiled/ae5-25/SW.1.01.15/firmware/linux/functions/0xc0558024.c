// 功能：计算 tty flip buffer 剩余空间：limit 减 used，负值钳位为 0
// 名称：tty_buffer_space_avail
// 地址：0xc0558024
// 组件：Linux
// 反编译器：Ghidra 12.2

uint tty_buffer_space_avail(int param_1)

{
  uint uVar1;

  uVar1 = *(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40);
  return uVar1 & ~((int)uVar1 >> 0x1f);
}
