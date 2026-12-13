// 功能：功能未能确认。
// 名称：tty_devnode
// 地址：0xc0551364
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tty_devnode(int param_1,undefined2 *param_2)

{
  if ((param_2 != (undefined2 *)0x0) && ((*(uint *)(param_1 + 0x100) & 0xfffffffd) == 0x500000)) {
    *param_2 = 0x1b6;
  }
  return 0;
}
