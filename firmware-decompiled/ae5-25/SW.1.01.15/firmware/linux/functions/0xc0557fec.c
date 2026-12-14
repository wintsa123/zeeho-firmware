// 功能：初始化 tty 默认线路规程：获取 N_TTY(0) 的 tty_ldisc 并赋给 tty->ldisc，失败返回错误码
// 名称：tty_ldisc_init
// 地址：0xc0557fec
// 组件：Linux
// 反编译器：Ghidra 12.2

uint tty_ldisc_init(int param_1)

{
  uint uVar1;

  uVar1 = tty_ldisc_get_part_0(param_1,0);
  if (uVar1 < 0xfffff001) {
    *(uint *)(param_1 + 0x30) = uVar1;
    uVar1 = 0;
  }
  return uVar1;
}
