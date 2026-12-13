// 功能：功能未能确认；可见对 down_write、disableIRQinterrupts 的调用。
// 名称：tty_unthrottle
// 地址：0xc0556c18
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_unthrottle(int param_1)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  down_write(param_1 + 0x58);
  disableIRQinterrupts();
  uVar2 = *(uint *)(param_1 + 0x114);
  uVar1 = uVar2 & 0xfffffffe;
  *(uint *)(param_1 + 0x114) = uVar1;
  if (((int)(uVar2 << 0x1f) < 0) &&
     (pcVar3 = *(code **)(*(int *)(param_1 + 0x10) + 0x40), pcVar3 != (code *)0x0)) {
    (*pcVar3)(param_1,uVar1,
              (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b);
  }
  *(undefined4 *)(param_1 + 0x134) = 0;
  up_write(param_1 + 0x58);
  return;
}
