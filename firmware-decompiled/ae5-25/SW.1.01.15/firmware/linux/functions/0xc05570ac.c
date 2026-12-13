// 功能：功能未能确认。
// 名称：tty_termios_hw_change
// 地址：0xc05570ac
// 组件：Linux
// 反编译器：Ghidra 12.2

bool tty_termios_hw_change(int param_1,int param_2)

{
  if ((*(int *)(param_1 + 0x24) == *(int *)(param_2 + 0x24)) &&
     (*(int *)(param_1 + 0x28) == *(int *)(param_2 + 0x28))) {
    return ((*(uint *)(param_1 + 8) ^ *(uint *)(param_2 + 8)) & 0xfffff37f) != 0;
  }
  return true;
}
