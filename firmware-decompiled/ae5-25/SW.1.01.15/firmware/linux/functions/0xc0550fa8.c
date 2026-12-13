// 功能：功能未能确认；可见对 sp_clk_get_pllc、sp_clk_get_dpll 的调用。
// 名称：sp_clk_get
// 地址：0xc0550fa8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint sp_clk_get(uint param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;

  switch(param_1) {
  case 0:
    uVar1 = _DAT_f0800268 & 0xf;
    goto joined_r0xc055110e;
  case 1:
    uVar1 = sp_clk_get_pllc();
    return uVar1;
  case 2:
    uVar1 = _DAT_f080020c & 0xf;
    break;
  case 3:
    uVar1 = (_DAT_f080020c & 0xff) >> 4;
    break;
  case 4:
  case 0x13:
    uVar1 = (_DAT_f080020c & 0xfff) >> 8;
    break;
  case 5:
    uVar1 = (_DAT_f080020c & 0xffff) >> 0xc;
    break;
  case 6:
    uVar1 = _DAT_f0800210 & 0xf;
    break;
  case 7:
    uVar1 = (_DAT_f0800210 & 0xff) >> 4;
    break;
  case 8:
    uVar1 = (_DAT_f0800210 & 0xfff) >> 8;
    break;
  case 9:
    uVar1 = sp_clk_get_dpll(0,param_2,param_3,param_4);
    return uVar1;
  case 10:
    uVar1 = sp_clk_get_dpll(1,param_2,param_3,param_4);
    return uVar1;
  case 0xb:
    uVar1 = sp_clk_get_dpll(2,param_2,param_3,param_4);
    return uVar1;
  case 0xc:
    uVar1 = (_DAT_f0800214 & 0xff) >> 4;
    break;
  case 0xd:
    return (_DAT_f0801930 & 0x7f) * 13500000;
  case 0xe:
    uVar1 = sp_clk_get_ca7();
    return uVar1;
  case 0xf:
    if ((_DAT_f0800200 & 1) != 0) {
      uVar1 = sp_clk_get_pllc();
      return uVar1 >> 1;
    }
    uVar1 = (_DAT_f080020c & 0xff) >> 4;
    param_1 = 0;
    goto joined_r0xc055110e;
  case 0x10:
  case 0x11:
  case 0x12:
    param_1 = (_DAT_f080026c & 0x1ff) >> 8;
    param_3 = _DAT_f080026c << 0x17;
    if (param_3 < 0) {
      uVar1 = (_DAT_f080020c & 0xffff) >> 0xc;
      break;
    }
    uVar1 = _DAT_f0800268 & 0xf;
joined_r0xc055110e:
    if (uVar1 < 0xc) {
      uVar1 = sp_clk_lookup_pllh_subclk_part_0(uVar1,param_2,param_3,param_4);
      return uVar1;
    }
    return param_1;
  default:
    return 0xffffffff;
  }
  if (uVar1 < 0xc) {
    uVar1 = sp_clk_lookup_pllh_subclk_part_0();
    return uVar1;
  }
  return 0;
}
