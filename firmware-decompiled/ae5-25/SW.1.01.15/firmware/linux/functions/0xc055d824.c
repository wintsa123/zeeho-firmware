// 功能：功能未能确认；可见对 disableIRQinterrupts、__tasklet_schedule 的调用。
// 名称：vt_kbd_con_start
// 地址：0xc055d824
// 组件：Linux
// 反编译器：Ghidra 12.2

void vt_kbd_con_start(int param_1)

{
  uint uVar1;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  disableIRQinterrupts();
  (&DAT_c084833e)[param_1 * 5] =
       (&DAT_c084833e)[param_1 * 5] & 0xe1 |
       (byte)((((byte)(&DAT_c084833e)[param_1 * 5] & 0x1f) >> 1 & 0xe) << 1);
  uVar1 = DAT_c081dc30;
  disableIRQinterrupts();
  DAT_c081dc30 = DAT_c081dc30 | 1;
  if ((int)(uVar1 << 0x1f) < 0) {
    return;
  }
  __tasklet_schedule(&DAT_c081dc2c,DAT_c081dc30,
                     (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b)
  ;
  return;
}
