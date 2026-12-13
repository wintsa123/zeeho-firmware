// 功能：功能未能确认；可见对 __aeabi_idiv 的调用。
// 名称：phydm_rx_utility
// 地址：0xc80fc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint phydm_rx_utility(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar3 = (uint)*(byte *)(param_1 + 0x2632);
  if (uVar3 == 0) {
    uVar3 = (uint)*(byte *)(param_1 + 0x265c);
    if (uVar3 == 0) {
      uVar3 = param_2 * 9;
      uVar1 = (param_2 >> 1) + param_2 * 0x12 & 0xffff;
    }
    else {
      uVar1 = param_2 * 0xb + (param_2 >> 3) & 0xffff;
    }
  }
  else {
    uVar1 = param_2 * 0xf + (param_2 >> 1) & 0xffff;
  }
  iVar2 = __aeabi_idiv(uVar1,param_3,param_3,uVar3,param_4);
  uVar3 = iVar2 >> (param_4 & 0xff) & 0xffff;
  if (999 < uVar3) {
    uVar3 = 1000;
  }
  return uVar3;
}
