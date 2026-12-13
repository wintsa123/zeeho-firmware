// 功能：功能未能确认；串口的设置路径（uart_set_options），调用 __memzero、tty_termios_encode_baud_rate。
// 名称：uart_set_options
// 地址：0xc0564288
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
uart_set_options(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6)

{
  undefined1 auStack_44 [8];
  uint uStack_3c;

  __memzero(auStack_44,0x2c);
  uStack_3c = uStack_3c | 0xc80;
  tty_termios_encode_baud_rate(auStack_44,param_3,param_3);
  if (param_5 == 7) {
    uStack_3c = uStack_3c | 0x20;
  }
  else {
    uStack_3c = uStack_3c | 0x30;
  }
  if (param_4 != 0x65) {
    if (param_4 < 0x66) {
      if (param_4 == 0x45) goto LAB_c05642d4;
      if (param_4 != 0x4f) goto LAB_c05642da;
    }
    else if (param_4 != 0x6f) goto LAB_c05642da;
    uStack_3c = uStack_3c | 0x200;
  }
LAB_c05642d4:
  uStack_3c = uStack_3c | 0x100;
LAB_c05642da:
  if (param_6 == 0x72) {
    uStack_3c = uStack_3c | 0x80000000;
  }
  *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 2;
  (**(code **)(*(int *)(param_1 + 0xac) + 0x38))(param_1,auStack_44,0xc0848e68);
  if (param_2 != 0) {
    *(uint *)(param_2 + 0x2c) = uStack_3c;
  }
  return 0;
}
