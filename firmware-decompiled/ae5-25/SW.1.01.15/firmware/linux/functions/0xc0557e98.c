// 功能：功能未能确认；终端的配置路径（tty_ldisc_setup），调用 tty_ldisc_open、tty_ldisc_close。
// 名称：tty_ldisc_setup
// 地址：0xc0557e98
// 组件：Linux
// 反编译器：Ghidra 12.2

int tty_ldisc_setup(int param_1,int param_2)

{
  int iVar1;

  iVar1 = tty_ldisc_open(param_1,*(undefined4 *)(param_1 + 0x30));
  if (((iVar1 == 0) && (param_2 != 0)) &&
     (iVar1 = tty_ldisc_open(param_2,*(undefined4 *)(param_2 + 0x30)), iVar1 != 0)) {
    tty_ldisc_close(param_1,*(undefined4 *)(param_1 + 0x30));
  }
  return iVar1;
}
