// 功能：功能未能确认；串口的获取路径（uart_get_baud_rate），调用 tty_termios_baud_rate、tty_termios_encode_baud_rate、warn_slowpath_null。
// 名称：uart_get_baud_rate
// 地址：0xc0564068
// 组件：Linux
// 反编译器：Ghidra 12.2

uint uart_get_baud_rate(int param_1,int param_2,int param_3,uint param_4,uint param_5)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;

  uVar8 = *(uint *)(param_1 + 0x94) & 0x1030;
  if (uVar8 == 0x1000) {
    uVar8 = 0x38400;
  }
  else if (uVar8 < 0x1001) {
    if (uVar8 == 0x10) {
      uVar8 = 0xe100;
    }
    else if (uVar8 == 0x20) {
      uVar8 = 0x1c200;
    }
    else {
      uVar8 = 0x9600;
    }
  }
  else if (uVar8 == 0x1010) {
    uVar8 = 0x70800;
  }
  else {
    uVar8 = 0x9600;
  }
  bVar3 = false;
  bVar1 = false;
  uVar9 = param_4;
  while( true ) {
    bVar2 = (bool)(bVar1 ^ 1);
    uVar4 = tty_termios_baud_rate(param_2);
    if (uVar4 != 0x9600) {
      bVar2 = false;
    }
    if (bVar2) {
      uVar4 = uVar8;
    }
    else if (uVar4 == 0) {
      bVar3 = true;
      uVar4 = 0x2580;
    }
    if (uVar4 <= param_5 && param_4 <= uVar4) {
      return uVar4;
    }
    uVar7 = *(uint *)(param_2 + 8) & 0xffffeff0;
    *(uint *)(param_2 + 8) = uVar7;
    if (param_3 == 0) {
      if (!bVar3) {
        if (param_4 < uVar4) {
          iVar6 = param_5 - 1;
          uVar7 = param_5;
        }
        else {
          iVar6 = param_4 + 1;
        }
        tty_termios_encode_baud_rate(param_2,iVar6,iVar6,uVar7,uVar9);
      }
    }
    else {
      uVar5 = tty_termios_baud_rate(param_3);
      if (!bVar3) {
        tty_termios_encode_baud_rate(param_2,uVar5,uVar5);
      }
    }
    param_3 = 0;
    if (bVar1) break;
    bVar1 = true;
  }
  warn_slowpath_null("drivers/tty/serial/serial_core.c",0x1c9);
  return 0;
}
