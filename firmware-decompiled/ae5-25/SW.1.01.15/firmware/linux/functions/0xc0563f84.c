// 功能：切换 UART 速率：取 tty termios，调用驱动 set_termios，并根据 CRTSCTS 设置自动 RTS 控制。
// 名称：uart_change_speed
// 地址：0xc0563f84
// 组件：Linux
// 反编译器：Ghidra 12.2

void uart_change_speed(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  if (param_1 == 0) {
    return;
  }
  iVar4 = *(int *)(param_2 + 0xc4);
  if (*(int *)(iVar4 + 0xa8) != 0) {
    pcVar2 = *(code **)(*(int *)(iVar4 + 0xac) + 0x38);
    (*pcVar2)(iVar4,param_1 + 0x70,param_3,pcVar2,param_4);
    disableIRQinterrupts();
    iVar5 = *(int *)(iVar4 + 0x9c);
    if (*(int *)(param_1 + 0x78) < 0) {
      uVar3 = *(uint *)(iVar4 + 0x98) | 1;
    }
    else {
      uVar3 = *(uint *)(iVar4 + 0x98) & 0xfffffffe;
    }
    *(uint *)(iVar4 + 0x98) = uVar3;
    if (*(int *)(param_1 + 0x78) << 0x14 < 0) {
      uVar3 = uVar3 & 0xfffffffd;
    }
    else {
      uVar3 = uVar3 | 2;
    }
    *(uint *)(iVar4 + 0x98) = uVar3;
    if (((uVar3 & 9) == 1) &&
       (iVar1 = (**(code **)(*(int *)(iVar4 + 0xac) + 8))(iVar4), -1 < iVar1 << 0x1a)) {
      *(undefined4 *)(iVar4 + 0x9c) = 1;
      if (iVar5 == 0) {
        (**(code **)(*(int *)(iVar4 + 0xac) + 0xc))(iVar4);
      }
    }
    else {
      *(undefined4 *)(iVar4 + 0x9c) = 0;
      if (iVar5 != 0) {
        __uart_start(param_1);
      }
    }
    enableIRQinterrupts();
  }
  return;
}
