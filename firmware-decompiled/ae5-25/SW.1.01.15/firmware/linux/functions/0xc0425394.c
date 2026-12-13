// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：flush_signals
// 地址：0xc0425394
// 组件：Linux
// 反编译器：Ghidra 12.2

void flush_signals(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  disableIRQinterrupts();
  puVar1 = *(uint **)(param_1 + 4);
  disableIRQinterrupts();
  uVar2 = *puVar1;
  *puVar1 = uVar2 & 0xfffffffe;
  flush_sigqueue(param_1 + 0x358,
                 (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b,
                 puVar1,uVar2 & 0xfffffffe,param_4);
  flush_sigqueue(*(int *)(param_1 + 0x338) + 0x20);
  return;
}
