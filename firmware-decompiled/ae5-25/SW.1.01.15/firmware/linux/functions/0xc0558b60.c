// 功能：功能未能确认；终端的关闭路径（tty_port_close_start.part.0），调用 tty_driver_name、tty_name、tty_driver_flush_buffer。
// 名称：tty_port_close_start.part.0
// 地址：0xc0558b60
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tty_port_close_start_part_0(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  disableIRQinterrupts();
  if (*(int *)(param_2 + 0x118) == 1) {
    if (*(int *)(param_1 + 0x5c) != 1) {
      uVar2 = tty_driver_name(param_2);
      uVar3 = tty_name(param_2);
      printk(&DAT_c07646d0,uVar2,uVar3,"tty_port_close_start",*(undefined4 *)(param_1 + 0x5c));
    }
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x5c) + -1;
    *(int *)(param_1 + 0x5c) = iVar4;
    if (iVar4 < 0) {
      uVar2 = tty_driver_name(param_2);
      uVar3 = tty_name(param_2);
      printk(&DAT_c0764700,uVar2,uVar3,"tty_port_close_start",*(undefined4 *)(param_1 + 0x5c));
      *(undefined4 *)(param_1 + 0x5c) = 0;
    }
    else if (iVar4 != 0) {
      return 0;
    }
  }
  *(undefined4 *)(param_2 + 0x174) = 1;
  if (*(int *)(param_1 + 0x74) << 0x1f < 0) {
    if ((int)((uint)*(byte *)(param_2 + 0x124) << 0x1e) < 0) {
      tty_driver_flush_buffer(param_2);
    }
    if (*(int *)(param_1 + 0x9c) == 0xffff) {
      iVar4 = *(int *)(param_1 + 0xa0);
    }
    else {
      tty_wait_until_sent(param_2);
      iVar4 = *(int *)(param_1 + 0xa0);
    }
    if (iVar4 != 0) {
      uVar1 = tty_termios_baud_rate(param_2 + 0x70);
      if (uVar1 < 0x4b1) {
        iVar4 = 200;
      }
      else {
        iVar4 = __udivsi3(*(int *)(param_1 + 0xa0) * 1000,uVar1);
        if (iVar4 < 10) {
          iVar4 = 10;
        }
      }
      schedule_timeout_interruptible(iVar4);
    }
  }
  tty_ldisc_flush(param_2);
  return 1;
}
