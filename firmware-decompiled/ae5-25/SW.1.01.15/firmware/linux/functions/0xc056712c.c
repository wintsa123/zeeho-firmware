// 功能：功能未能确认；可见对 uart_get_baud_rate、__udivsi3 的调用。
// 名称：sunplus_uart_ops_set_termios
// 地址：0xc056712c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sunplus_uart_ops_set_termios(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;

  uVar4 = *(uint *)(param_1 + 0x44);
  uVar5 = uVar4 >> 4;
  uVar1 = uart_get_baud_rate();
  uVar4 = __udivsi3(uVar4 + (uVar1 >> 1),uVar1);
  uVar2 = param_2[2];
  uVar6 = uVar2 & 0x30;
  bVar8 = uVar6 == 0x10;
  if (bVar8) {
    uVar6 = 1;
  }
  uVar7 = (uVar4 >> 4) - 1;
  if (!bVar8) {
    if (uVar6 == 0x20) {
      uVar6 = 2;
    }
    else if (uVar6 != 0) {
      uVar6 = 3;
    }
  }
  if ((int)(uVar2 << 0x19) < 0) {
    uVar6 = uVar6 | 4;
  }
  if ((int)(uVar2 << 0x17) < 0) {
    if ((int)(uVar2 << 0x16) < 0) {
      uVar6 = uVar6 | 8;
    }
    else {
      uVar6 = uVar6 | 0x18;
    }
  }
  disableIRQinterrupts();
  uart_update_timeout(param_1,param_2[2],uVar1,uVar2 << 0x19,uVar5);
  *(undefined4 *)(param_1 + 0x50) = 0;
  uVar1 = *param_2;
  if ((int)(uVar1 << 0x1b) < 0) {
    *(undefined4 *)(param_1 + 0x50) = 0x14;
    uVar1 = *param_2;
  }
  if ((uVar1 & 10) != 0) {
    *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x20;
  }
  *(undefined4 *)(param_1 + 0x54) = 0;
  uVar1 = *param_2;
  if ((int)(uVar1 << 0x1d) < 0) {
    *(undefined4 *)(param_1 + 0x54) = 0x14;
    uVar1 = *param_2;
  }
  if ((int)(uVar1 << 0x1f) < 0) {
    uVar1 = *(uint *)(param_1 + 0x54);
    *(uint *)(param_1 + 0x54) = uVar1 | 0x20;
    if ((int)(*param_2 << 0x1d) < 0) {
      *(uint *)(param_1 + 0x54) = uVar1 | 0x28;
    }
  }
  uVar1 = param_2[2];
  if ((uVar1 & 0x80) == 0) {
    *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) | 0x10000;
    if (4 < *(uint *)(param_1 + 0xb4)) {
      return;
    }
    *(undefined4 *)((&DAT_c0820ca4)[*(uint *)(param_1 + 0xb4) * 6] + 0x24) = 0;
    uVar1 = param_2[2];
  }
  uVar2 = *(uint *)(param_1 + 0xb4);
  if ((int)uVar1 < 0) {
    if (4 < uVar2) {
      return;
    }
    *(uint *)((&DAT_c0820ca4)[uVar2 * 6] + 0x10) =
         *(uint *)((&DAT_c0820ca4)[uVar2 * 6] + 0x10) | 0x60;
  }
  else {
    if (4 < uVar2) {
      return;
    }
    *(uint *)((&DAT_c0820ca4)[uVar2 * 6] + 0x10) =
         *(uint *)((&DAT_c0820ca4)[uVar2 * 6] + 0x10) & 0xffffff9f;
  }
  puVar3 = &DAT_c0820ca4;
  if (*(uint *)(param_1 + 0xb4) < 5) {
    *(uint *)((&DAT_c0820ca4)[*(uint *)(param_1 + 0xb4) * 6] + 0x18) = uVar7 >> 8;
    if (*(uint *)(param_1 + 0xb4) < 5) {
      *(uint *)((&DAT_c0820ca4)[*(uint *)(param_1 + 0xb4) * 6] + 0x14) =
           uVar7 & 0xff | (uVar4 & 0xf) << 0xc;
      uVar1 = *(uint *)(param_1 + 0xb4);
      if (uVar1 < 5) {
        puVar3 = (undefined4 *)(&DAT_c0820ca4)[uVar1 * 6];
      }
      if (uVar1 < 5) {
        puVar3[3] = uVar6;
      }
    }
  }
  return;
}
