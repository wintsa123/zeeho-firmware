// 功能：串口控制台 XON/XOFF 流控处理：匹配命令行 console=ttyS0 且满足设备状态时，根据参数和硬件寄存器修改 termios/硬件控制位以启用或处理流控。
// 名称：console_xoff_xon
// 地址：0xc0567a90
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0567b1a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void console_xoff_xon(int param_1,uint *param_2)

{
  char *pcVar1;
  uint uVar2;

  if (param_1 != 0) {
    return;
  }
  if (_DAT_c08493ec == 0) {
    pcVar1 = strstr(_DAT_c0836014,"console=ttyS0");
    if (pcVar1 == (char *)0x0) {
      _DAT_c08493ec = 1;
      return;
    }
    _DAT_c08493ec = 2;
  }
  else if (_DAT_c08493ec < 2) {
    return;
  }
  if (param_2 == (uint *)0x0) {
    if (-1 < _DAT_f0800904 << 0x1e) {
      return;
    }
    uVar2 = _DAT_f0800900;
    if (_DAT_f0800900 == 0x13) {
      if ((int)(_DAT_f080091c << 0x1b) < 0) {
        DAT_c0820e8c = 0x13;
        _DAT_f080091c = _DAT_f080091c & 0xffffffef;
        return;
      }
      do {
      } while( true );
    }
  }
  else {
    uVar2 = *param_2;
    if ((uVar2 & 0xfffffffd) != 0x11) {
      return;
    }
    *param_2 = 0x20;
    if (uVar2 == 0x13) {
      _DAT_f080091c = _DAT_f080091c & 0xffffffef;
      DAT_c0820e8c = uVar2;
      return;
    }
  }
  if (uVar2 == 0x11) {
    DAT_c0820e8c = 0x11;
    _DAT_f080091c = _DAT_f080091c | 0x10;
    printk(&DAT_c076555c);
    return;
  }
  return;
}
