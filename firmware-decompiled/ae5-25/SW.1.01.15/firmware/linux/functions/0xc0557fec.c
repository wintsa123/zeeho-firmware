// 功能：功能未能确认；终端的初始化路径（tty_ldisc_init），调用 tty_ldisc_get_part_0。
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
