// 功能：功能未能确认；可见对 disableIRQinterrupts、__tasklet_schedule 的调用。
// 名称：setledstate
// 地址：0xc055d7b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void setledstate(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  char in_CY;
  char in_OV;
  byte in_Q;

  disableIRQinterrupts();
  uVar2 = param_2 & 0xfffffff8;
  if (uVar2 == 0) {
    *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 1;
    DAT_c0848480 = (undefined1)param_2;
  }
  else {
    *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0xfe;
  }
  uVar1 = DAT_c081dc30;
  disableIRQinterrupts();
  DAT_c081dc30 = DAT_c081dc30 | 1;
  if ((int)(uVar1 << 0x1f) < 0) {
    return;
  }
  __tasklet_schedule(&DAT_c081dc2c,DAT_c081dc30,
                     (uint)(byte)(((int)uVar2 < 0) << 4 | (uVar2 == 0) << 3 | in_CY << 2 |
                                  in_OV << 1 | in_Q) << 0x1b);
  return;
}
