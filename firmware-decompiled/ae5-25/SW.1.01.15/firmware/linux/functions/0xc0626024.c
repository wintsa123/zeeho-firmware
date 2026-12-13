// 功能：功能未能确认；可见对 disableIRQinterrupts、SBORROW4 的调用。
// 名称：netif_stacked_transfer_operstate
// 地址：0xc0626024
// 组件：Linux
// 反编译器：Ghidra 12.2

void netif_stacked_transfer_operstate(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint extraout_r1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte in_Q;

  uVar3 = (uint)*(byte *)(param_1 + 0x14c);
  if (uVar3 == 5) {
    bVar1 = 0xc;
    disableIRQinterrupts();
    uVar4 = *(uint *)(param_2 + 0x30);
    uVar3 = uVar4 | 0x10;
    *(uint *)(param_2 + 0x30) = uVar3;
    if ((int)(uVar4 << 0x1b) < 0) goto LAB_c0626048;
  }
  else {
    bVar1 = ((int)(uVar3 - 5) < 0) << 4 | (4 < uVar3) << 2 | SBORROW4(uVar3,5) << 1;
    disableIRQinterrupts();
    uVar3 = *(uint *)(param_2 + 0x30);
    *(uint *)(param_2 + 0x30) = uVar3 & 0xffffffef;
    uVar3 = uVar3 << 0x1b;
    if (-1 < (int)uVar3) goto LAB_c0626048;
  }
  linkwatch_fire_event(param_2,uVar3,(uint)(bVar1 | in_Q) << 0x1b);
  uVar3 = extraout_r1;
LAB_c0626048:
  if ((*(uint *)(param_1 + 0x30) & 4) == 0) {
    iVar2 = *(int *)(param_2 + 0x30) << 0x1d;
    if (iVar2 < 0) {
      netif_carrier_on(param_2,uVar3,iVar2,param_4);
      return;
    }
  }
  else if (-1 < *(int *)(param_2 + 0x30) << 0x1d) {
    netif_carrier_off(param_2);
    return;
  }
  return;
}
