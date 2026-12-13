// 功能：注册 refined_jiffies。
// 名称：register_refined_jiffies
// 地址：0xc044c50c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
register_refined_jiffies(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int extraout_r2;
  uint extraout_r2_00;
  int iVar2;
  int iVar3;

  mmiocpy((void *)0xc0840cc0,&DAT_c0816970,0x58);
  _DAT_c0840cf0 = "refined-jiffies";
  uVar1 = (int)(param_1 + 0x32) / 200;
  _DAT_c0840cfc = _DAT_c0840cfc + 1;
  iVar2 = param_1 * 0x100 + uVar1;
  iVar3 = (((int)param_1 >> 0x1f) << 8 | param_1 >> 0x18) +
          ((int)uVar1 >> 0x1f) + (uint)CARRY4(param_1 * 0x100,uVar1);
  if (iVar3 == 0) {
    uVar1 = __udivsi3(iVar2,(int)(param_1 + 0x32) / 100);
  }
  else {
    __do_div64(iVar2,iVar3,iVar3,iVar3,param_4);
    uVar1 = extraout_r2_00;
  }
  __do_div64((uVar1 >> 1) + 0x9aca0000,(0x6535ffff < uVar1 >> 1) + ';',0x9aca0000,0x3b,param_4);
  _DAT_c0840cd0 = extraout_r2 << 8;
  __clocksource_register_scale(0xc0840cc0,1,0);
  return 0;
}
