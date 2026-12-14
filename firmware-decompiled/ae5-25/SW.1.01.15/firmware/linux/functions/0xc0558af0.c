// 功能：tty_port 关闭收尾：flush ldisc，清 tty->closing，按 close_delay 睡眠等待，唤醒 open_wait 并清除 port 状态标志
// 名称：tty_port_close_end
// 地址：0xc0558af0
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_port_close_end(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  tty_ldisc_flush(param_2);
  *(undefined4 *)(param_2 + 0x174) = 0;
  disableIRQinterrupts();
  if (*(int *)(param_1 + 0x58) != 0) {
    if (*(int *)(param_1 + 0x98) != 0) {
      jiffies_to_msecs();
      msleep_interruptible();
    }
    disableIRQinterrupts();
    __wake_up(param_1 + 0x60,1,1,0,param_4);
  }
  disableIRQinterrupts();
  *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) & 0xfffffffb;
  return;
}
