// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：serport_serio_close
// 地址：0xc05e4100
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 serport_serio_close(int *param_1)

{
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  disableIRQinterrupts();
  disableIRQinterrupts();
  *(uint *)(*param_1 + 0x14) = *(uint *)(*param_1 + 0x14) & 0xfffffffb;
  return CONCAT44((uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b,
                  (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b);
}
