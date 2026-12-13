// 功能：功能未能确认；可见对 disableIRQinterrupts、__tasklet_schedule 的调用。
// 名称：sp_crypto_irq
// 地址：0xc05f56d8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sp_crypto_irq(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 0x88);
  *(uint *)(*(int *)(param_2 + 8) + 0x88) = uVar1;
  if ((uVar1 & 0x154) != 0) {
    disableIRQinterrupts();
    uVar2 = *(uint *)(param_2 + 0x20);
    *(uint *)(param_2 + 0x20) = uVar2 | 1;
    if ((uVar2 & 1) == 0) {
      __tasklet_schedule(param_2 + 0x1c);
    }
  }
  if ((uVar1 & 0xaa) != 0) {
    disableIRQinterrupts();
    uVar2 = *(uint *)(param_2 + 0x34);
    *(uint *)(param_2 + 0x34) = uVar2 | 1;
    if ((uVar2 & 1) == 0) {
      __tasklet_schedule(param_2 + 0x30);
    }
  }
  if ((uVar1 & 1) != 0) {
    sp_rsa_irq(param_2,uVar1 & 1);
  }
  return 1;
}
