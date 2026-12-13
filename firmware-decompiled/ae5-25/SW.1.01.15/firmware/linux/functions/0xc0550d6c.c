// 功能：功能未能确认；可见对 printk、__udivsi3 的调用。
// 名称：sp_clk_get_dpll
// 地址：0xc0550d6c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint sp_clk_get_dpll(int param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint auStack_28 [6];

  uVar3 = 1620000000;
  auStack_28[0] = 6;
  auStack_28[1] = 7;
  auStack_28[2] = 8;
  if ((_DAT_f0800268 & 0x10) == 0) {
    uVar3 = 2160000000;
  }
  if (-1 < (int)(_DAT_f0800268 << 0x17)) {
    uVar3 = uVar3 >> 1;
  }
  if ((1 << (auStack_28[param_1] & 0xff) & _DAT_f0800200) != 0) {
    uVar3 = uVar3 >> 1;
  }
  uVar3 = uVar3 >> 3;
  auStack_28[5] = 0xf0800a40;
  auStack_28[4] = 0xf0800a20;
  auStack_28[3] = 0xf0800a00;
  piVar2 = (int *)auStack_28[param_1 + 3];
  uVar1 = piVar2[2];
  if (*piVar2 << 0x1f < 0) {
    if (piVar2[3] == 0) {
      printk("Warn: Div==0 in dpll%u\n",param_1);
    }
    else if ((uint)piVar2[1] < uVar1) {
      uVar3 = __udivsi3(uVar3 * uVar1,piVar2[3] * uVar1 + piVar2[1]);
    }
    else {
      printk("Warn: remainder >= denominator in dpll%u\n",param_1);
    }
  }
  return uVar3;
}
