// 功能：功能未能确认；终端的关闭路径（tty_port_close_end），调用 tty_ldisc_flush、jiffies_to_msecs、msleep_interruptible。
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
