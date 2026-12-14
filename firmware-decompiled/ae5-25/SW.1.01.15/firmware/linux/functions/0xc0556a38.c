// 功能：解码 termios 输入波特率：检查 CIBAUD 位域，BOTHER 返回 c_ispeed，未设置输入波特率时回退 tty_termios_baud_rate
// 名称：tty_termios_input_baud_rate
// 地址：0xc0556a38
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tty_termios_input_baud_rate(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = *(uint *)(param_1 + 8) >> 0x10;
  uVar3 = uVar2 & 0x100f;
  if (uVar3 == 0) {
    uVar1 = tty_termios_baud_rate();
    return uVar1;
  }
  if (uVar3 == 0x1000) {
    uVar1 = *(undefined4 *)(param_1 + 0x24);
  }
  else {
    if ((uVar2 & 0x1000) == 0) {
      uVar1 = 0;
      if (uVar3 < 0x1f) {
        uVar1 = *(undefined4 *)(&DAT_c06ec9e8 + uVar3 * 4);
      }
      return uVar1;
    }
    if ((uVar2 & 0xf) == 0) {
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xefffffff;
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined4 *)(&DAT_c06ec9e8 + ((uVar2 & 0xf) + 0xf) * 4);
    }
  }
  return uVar1;
}
