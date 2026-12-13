// 功能：功能未能确认；可见对 disableIRQinterrupts、__tasklet_schedule 的调用。
// 名称：ncm_tx_timeout
// 地址：0xc05daa24
// 组件：Linux
// 反编译器：Ghidra 12.2

void ncm_tx_timeout(int param_1)

{
  uint uVar1;
  uint uVar2;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  disableIRQinterrupts();
  uVar2 = *(uint *)(param_1 + 0xe4);
  uVar1 = uVar2 | 1;
  *(uint *)(param_1 + 0xe4) = uVar1;
  if ((int)(uVar2 << 0x1f) < 0) {
    return;
  }
  __tasklet_schedule(param_1 + 0xe0,uVar1,
                     (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b)
  ;
  return;
}
