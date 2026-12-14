// 功能：初始化 tty 与对端的线路规程：先 open 主 tty 的 ldisc，若存在 slave tty 也 open，失败时回滚关闭主 tty ldisc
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
