// 功能：把 termios 中硬件相关波特率位域（0xc80）从新结构复制到旧结构，并同步 c_ispeed/c_ospeed
// 名称：tty_termios_copy_hw
// 地址：0xc0556bb8
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_termios_copy_hw(int param_1,int param_2)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 8) & 0xc80;
  *(uint *)(param_1 + 8) = uVar1;
  *(uint *)(param_1 + 8) = *(uint *)(param_2 + 8) & 0xfffff37f | uVar1;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x28);
  return;
}
