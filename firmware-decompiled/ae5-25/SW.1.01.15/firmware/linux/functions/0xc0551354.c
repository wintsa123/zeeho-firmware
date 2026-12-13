// 功能：功能未能确认。
// 名称：tty_devnum
// 地址：0xc0551354
// 组件：Linux
// 反编译器：Ghidra 12.2

int tty_devnum(int param_1)

{
  return *(int *)(param_1 + 0x14) +
         (*(uint *)(*(int *)(param_1 + 0xc) + 0x20) |
         *(int *)(*(int *)(param_1 + 0xc) + 0x1c) << 0x14);
}
