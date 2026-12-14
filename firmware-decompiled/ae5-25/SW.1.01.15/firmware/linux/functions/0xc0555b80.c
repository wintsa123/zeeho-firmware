// 功能：重新启动 tty buffer 工作队列：若 ldata 的 no_room 标志置位则清除并调用 tty_buffer_restart_work 让接收数据继续交付
// 名称：n_tty_kick_worker
// 地址：0xc0555b80
// 组件：Linux
// 反编译器：Ghidra 12.2

void n_tty_kick_worker(int param_1)

{
  int iVar1;

  if (*(char *)(*(int *)(param_1 + 0x164) + 0x40) == '\0') {
    return;
  }
  *(undefined1 *)(*(int *)(param_1 + 0x164) + 0x40) = 0;
  if ((*(int *)(*(int *)(param_1 + 400) + 0x50) == 0) &&
     (iVar1 = ___ratelimit(&DAT_c081d894,"n_tty_kick_worker"), iVar1 != 0)) {
    warn_slowpath_fmt("drivers/tty/n_tty.c",0xd4,"scheduling with invalid itty\n");
  }
  if ((*(int *)(param_1 + 0x114) << 9 < 0) &&
     (iVar1 = ___ratelimit(&DAT_c081d8ac,"n_tty_kick_worker"), iVar1 != 0)) {
    warn_slowpath_fmt("drivers/tty/n_tty.c",0xda,"scheduling buffer work for halted ldisc\n");
  }
  tty_buffer_restart_work(*(undefined4 *)(param_1 + 400));
  return;
}
