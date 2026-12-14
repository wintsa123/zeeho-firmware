// 功能：计算单个 wb 的脏页阈值：用 fprop_fraction_percpu 取域完成比例，再按 dirty 阈值与全局保留比例折算。
// 名称：__wb_calc_thresh
// 地址：0xc0468b30
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __wb_calc_thresh(undefined4 *param_1)

{
  longlong lVar1;
  uint uVar2;
  uint extraout_r2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int extraout_r3;
  int iVar6;
  uint uVar7;
  undefined4 uStack_30;
  uint uStack_28;
  undefined4 uStack_24;

  iVar6 = param_1[4];
  fprop_fraction_percpu(0xc0842348,param_1[1],&uStack_28,&uStack_24);
  uVar3 = (uint)(iVar6 * (100 - _DAT_c0842380)) / 100;
  lVar1 = (ulonglong)uVar3 * (ulonglong)uStack_28;
  iVar4 = uVar3 * ((int)uStack_28 >> 0x1f) + (int)((ulonglong)lVar1 >> 0x20);
  uStack_30 = (undefined4)lVar1;
  if (iVar4 == 0) {
    uVar3 = __udivsi3(uStack_30,uStack_24);
    iVar4 = 0;
  }
  else {
    __do_div64(uStack_30,iVar4);
    uVar3 = extraout_r2;
    iVar4 = extraout_r3;
  }
  uVar5 = (uint)(*(int *)(*(int *)*param_1 + 0x1c) * iVar6) / 100;
  uVar7 = uVar3 + uVar5;
  uVar2 = (uint)(*(int *)(*(int *)*param_1 + 0x20) * iVar6) / 100;
  if (iVar4 + (uint)CARRY4(uVar3,uVar5) == 0 && uVar7 < uVar2) {
    uVar2 = uVar7;
  }
  return uVar2;
}
