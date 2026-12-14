// 功能：关闭 pty：根据主/从端类型与打开计数校验调用时机，设置 TTY_OTHER_CLOSED 标志并唤醒两端等待队列，清状态位并通知对端
// 名称：pty_close
// 地址：0xc05594e8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void pty_close(int param_1)

{
  code *pcVar1;
  int iVar2;

  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc05595e2);
    (*pcVar1)();
  }
  if (*(short *)(*(int *)(param_1 + 0xc) + 0x2a) == 1) {
    if (1 < *(int *)(param_1 + 0x118)) {
      warn_slowpath_null("drivers/tty/pty.c",0x2d);
    }
  }
  else {
    if (*(int *)(param_1 + 0x114) << 0x1e < 0) {
      return;
    }
    if (2 < *(int *)(param_1 + 0x118)) {
      return;
    }
  }
  disableIRQinterrupts();
  *(uint *)(param_1 + 0x114) = *(uint *)(param_1 + 0x114) | 2;
  __wake_up(param_1 + 0x14c,1,1,0);
  __wake_up(param_1 + 0x144,1,1,0);
  disableIRQinterrupts();
  *(byte *)(param_1 + 0x12d) = *(byte *)(param_1 + 0x12d) & 0xfe;
  enableIRQinterrupts();
  iVar2 = *(int *)(param_1 + 0x138);
  if (iVar2 != 0) {
    disableIRQinterrupts();
    *(uint *)(iVar2 + 0x114) = *(uint *)(iVar2 + 0x114) | 4;
    __wake_up(*(int *)(param_1 + 0x138) + 0x14c,1,1,0);
    __wake_up(*(int *)(param_1 + 0x138) + 0x144,1,1,0);
    if (*(short *)(*(int *)(param_1 + 0xc) + 0x2a) == 1) {
      disableIRQinterrupts();
      *(uint *)(param_1 + 0x114) = *(uint *)(param_1 + 0x114) | 4;
      if (*(int *)(param_1 + 0xc) == _DAT_c08482a0) {
        mutex_lock(&DAT_c081d9a4);
        if (*(int *)(*(int *)(param_1 + 0x138) + 0x168) != 0) {
          devpts_pty_kill();
        }
        mutex_unlock(&DAT_c081d9a4);
      }
      tty_vhangup(*(undefined4 *)(param_1 + 0x138));
      return;
    }
  }
  return;
}
