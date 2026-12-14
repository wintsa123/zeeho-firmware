// 功能：n_tty 公共 ioctl 辅助：TCXONC(0x540a) 处理软流控启停，TCFLSH(0x540b) 校验权限后调用 __tty_perform_flush，其余交给 tty_mode_ioctl
// 名称：n_tty_ioctl_helper
// 地址：0xc055774c
// 组件：Linux
// 反编译器：Ghidra 12.2

int n_tty_ioctl_helper(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;

  if (param_3 != 0x540a) {
    if (param_3 != 0x540b) {
      iVar2 = tty_mode_ioctl();
      return iVar2;
    }
    iVar2 = tty_check_change();
    if (iVar2 == 0) {
      iVar2 = __tty_perform_flush(param_1,param_4);
      return iVar2;
    }
    return iVar2;
  }
  iVar2 = tty_check_change();
  if (iVar2 != 0) {
    return iVar2;
  }
  switch(param_4) {
  case 0:
    disableIRQinterrupts();
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x124) << 0x1e)) {
      *(byte *)(param_1 + 0x124) = *(byte *)(param_1 + 0x124) | 2;
      __stop_tty(param_1);
    }
    break;
  case 1:
    disableIRQinterrupts();
    if ((int)((uint)*(byte *)(param_1 + 0x124) << 0x1e) < 0) {
      *(byte *)(param_1 + 0x124) = *(byte *)(param_1 + 0x124) & 0xfd;
      __start_tty(param_1);
    }
    break;
  case 2:
    cVar1 = *(char *)(param_1 + 0x8a);
    goto joined_r0xc05577ac;
  case 3:
    cVar1 = *(char *)(param_1 + 0x89);
joined_r0xc05577ac:
    if (cVar1 == '\0') {
      return 0;
    }
    iVar2 = tty_send_xchar(param_1);
    return iVar2;
  default:
    return -0x16;
  }
  enableIRQinterrupts();
  return 0;
}
