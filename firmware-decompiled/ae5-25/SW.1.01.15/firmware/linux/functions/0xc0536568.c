// 功能：功能未能确认；可见对 __udivsi3、__do_div64 的调用。
// 名称：div64_u64
// 地址：0xc0536568
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 div64_u64(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint extraout_r2;
  uint extraout_r2_00;
  int extraout_r3;
  int extraout_r3_00;
  bool bVar5;

  if (param_4 == 0) {
    if (param_2 == 0) {
      uVar1 = __udivsi3(param_1,param_3);
      iVar3 = 0;
    }
    else {
      __do_div64();
      uVar1 = extraout_r2;
      iVar3 = extraout_r3;
    }
  }
  else {
    iVar3 = LZCOUNT(param_4);
    uVar1 = -iVar3 + 0x20;
    uVar4 = param_2 >> (uVar1 & 0xff);
    uVar2 = param_1 >> (uVar1 & 0xff) | param_2 << iVar3 | param_2 >> (-iVar3 & 0xffU);
    if (uVar4 == 0) {
      uVar1 = __udivsi3(uVar2,param_3 >> (uVar1 & 0xff) | param_4 << (0x20 - uVar1 & 0xff) |
                              param_4 >> (-iVar3 & 0xffU));
      iVar3 = 0;
    }
    else {
      __do_div64(uVar2,uVar4,uVar4,uVar4,param_4);
      uVar1 = extraout_r2_00;
      iVar3 = extraout_r3_00;
    }
    if (uVar1 != 0 || iVar3 != 0) {
      bVar5 = uVar1 != 0;
      uVar1 = uVar1 - 1;
      iVar3 = iVar3 + -1 + (uint)bVar5;
      uVar2 = (uint)((ulonglong)param_3 * (ulonglong)uVar1);
      bVar5 = param_1 < uVar2;
      param_1 = param_1 - uVar2;
      param_2 = (param_2 -
                ((int)((ulonglong)param_3 * (ulonglong)uVar1 >> 0x20) +
                uVar1 * param_4 + param_3 * iVar3)) - (uint)bVar5;
    }
    bVar5 = param_4 <= param_2;
    if (param_2 == param_4) {
      bVar5 = param_3 <= param_1;
    }
    if (bVar5) {
      return CONCAT44(iVar3 + (uint)(0xfffffffe < uVar1),uVar1 + 1);
    }
  }
  return CONCAT44(iVar3,uVar1);
}
