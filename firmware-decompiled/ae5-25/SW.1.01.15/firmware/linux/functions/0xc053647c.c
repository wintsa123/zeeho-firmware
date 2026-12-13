// 功能：功能未能确认；可见对 __aeabi_uidivmod、__do_div64 的调用。
// 名称：div64_u64_rem
// 地址：0xc053647c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 div64_u64_rem(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  undefined4 extraout_r1;
  uint uVar3;
  undefined4 extraout_r2;
  uint extraout_r2_00;
  int iVar4;
  undefined4 extraout_r3;
  int extraout_r3_00;
  undefined4 uVar5;
  bool bVar6;
  undefined8 uVar7;

  if (param_4 == 0) {
    if (param_2 == 0) {
      uVar5 = 0;
      uVar7 = __aeabi_uidivmod(param_1,param_3);
    }
    else {
      __do_div64();
      uVar7 = CONCAT44(extraout_r1,extraout_r2);
      uVar5 = extraout_r3;
    }
    *param_5 = (uint)((ulonglong)uVar7 >> 0x20);
    param_5[1] = 0;
    return CONCAT44(uVar5,(int)uVar7);
  }
  iVar4 = LZCOUNT(param_4);
  uVar1 = -iVar4 + 0x20;
  uVar3 = param_2 >> (uVar1 & 0xff);
  uVar2 = param_1 >> (uVar1 & 0xff) | param_2 << iVar4 | param_2 >> (-iVar4 & 0xffU);
  if (uVar3 == 0) {
    uVar1 = __udivsi3(uVar2,param_3 >> (uVar1 & 0xff) | param_4 << (0x20 - uVar1 & 0xff) |
                            param_4 >> (-iVar4 & 0xffU));
    iVar4 = 0;
  }
  else {
    __do_div64(uVar2,uVar3);
    uVar1 = extraout_r2_00;
    iVar4 = extraout_r3_00;
  }
  if (uVar1 != 0 || iVar4 != 0) {
    bVar6 = uVar1 != 0;
    uVar1 = uVar1 - 1;
    iVar4 = iVar4 + -1 + (uint)bVar6;
    uVar2 = (uint)((ulonglong)param_3 * (ulonglong)uVar1);
    bVar6 = param_1 < uVar2;
    param_1 = param_1 - uVar2;
    param_2 = (param_2 -
              ((int)((ulonglong)param_3 * (ulonglong)uVar1 >> 0x20) +
              uVar1 * param_4 + param_3 * iVar4)) - (uint)bVar6;
  }
  bVar6 = param_4 <= param_2;
  if (param_2 == param_4) {
    bVar6 = param_3 <= param_1;
  }
  if (bVar6) {
    *param_5 = param_1 - param_3;
    param_5[1] = (param_2 - param_4) - (uint)(param_1 < param_3);
    return CONCAT44(iVar4 + (uint)(0xfffffffe < uVar1),uVar1 + 1);
  }
  *param_5 = param_1;
  param_5[1] = param_2;
  return CONCAT44(iVar4,uVar1);
}
