// 功能：功能未能确认；可见对 __udivsi3、__do_div64 的调用。
// 名称：__ktime_divns
// 地址：0xc0444b64
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 __ktime_divns(uint param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int extraout_r2;
  uint uVar5;
  int extraout_r3;
  uint uVar6;
  uint uVar7;
  bool bVar8;

  uVar6 = (int)param_2 >> 0x1f;
  uVar1 = (param_1 ^ uVar6) - uVar6;
  uVar6 = ((uVar6 ^ param_2) - uVar6) - (uint)((param_1 ^ uVar6) < uVar6);
  if (param_4 != 0) {
    iVar2 = param_4;
    uVar7 = 0;
    do {
      uVar5 = uVar7;
      iVar3 = iVar2 >> 1;
      bVar8 = iVar2 < 0;
      param_3 = param_3 >> 1 | iVar2 << 0x1f;
      uVar7 = uVar5 + 1;
      iVar2 = iVar3;
    } while (iVar3 != 0 || bVar8);
    uVar4 = uVar6 << (0x20 - uVar7 & 0xff);
    uVar5 = uVar6 >> (uVar5 - 0x1f & 0xff);
    uVar6 = uVar6 >> (uVar7 & 0xff);
    uVar1 = uVar1 >> (uVar7 & 0xff) | uVar4 | uVar5;
  }
  if (uVar6 == 0) {
    iVar2 = __udivsi3(uVar1,param_3);
    iVar3 = 0;
  }
  else {
    __do_div64(uVar1,uVar6,uVar6,uVar6,param_4);
    iVar2 = extraout_r2;
    iVar3 = extraout_r3;
  }
  if ((int)param_2 < 0) {
    bVar8 = iVar2 != 0;
    iVar2 = -iVar2;
    iVar3 = -iVar3 - (uint)bVar8;
  }
  return CONCAT44(iVar3,iVar2);
}
