// 功能：功能未能确认；可见对 __ieee_exceptions_MOD_ieee_support_halting、__ieee_exceptions_MOD_ieee_get_halting_mode 的调用。
// 名称：__ieee_arithmetic_MOD_ieee_value_4
// 地址：0xa5180
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 __ieee_arithmetic_MOD_ieee_value_4(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  undefined4 local_1c;

  switch(*param_2) {
  case 1:
    local_20 = 1;
    iVar1 = __ieee_exceptions_MOD_ieee_support_halting(&local_20);
    if (iVar1 != 0) {
      local_1c = 1;
      __ieee_exceptions_MOD_ieee_get_halting_mode(&local_1c,auStack_24);
      local_1c = 1;
      __ieee_exceptions_MOD_ieee_set_halting_mode(&local_1c,&DAT_000b23c0);
    }
    goto LAB_000a522e;
  case 2:
    local_20 = 1;
    iVar1 = __ieee_exceptions_MOD_ieee_support_halting(&local_20);
    if (iVar1 != 0) {
      local_1c = 1;
      __ieee_exceptions_MOD_ieee_get_halting_mode(&local_1c,auStack_24);
      local_1c = 1;
      __ieee_exceptions_MOD_ieee_set_halting_mode(&local_1c,&DAT_000b23c0);
    }
LAB_000a522e:
    uVar2 = 1;
    local_20 = 1;
    uVar3 = 0xffc00000;
    iVar1 = __ieee_exceptions_MOD_ieee_support_halting(&local_20);
joined_r0x000a521a:
    if (iVar1 != 0) {
LAB_000a5244:
      local_1c = uVar2;
      __ieee_exceptions_MOD_ieee_set_halting_mode(&local_1c,auStack_24);
      return uVar3;
    }
    break;
  case 3:
    local_20 = 8;
    iVar1 = __ieee_exceptions_MOD_ieee_support_halting(&local_20);
    if (iVar1 != 0) {
      local_1c = 8;
      __ieee_exceptions_MOD_ieee_get_halting_mode(&local_1c,auStack_24);
      local_1c = 8;
      __ieee_exceptions_MOD_ieee_set_halting_mode(&local_1c,&DAT_000b23c0);
    }
    uVar2 = 8;
    local_20 = 8;
    uVar3 = 0xff800000;
    iVar1 = __ieee_exceptions_MOD_ieee_support_halting(&local_20);
    if (iVar1 == 0) {
      return 0xff800000;
    }
    goto LAB_000a5244;
  case 4:
    uVar3 = 0xc2280000;
    break;
  case 5:
    return 0x80400000;
  case 6:
    uVar3 = 0x80000000;
    break;
  default:
    return 0;
  case 8:
    uVar3 = 0x400000;
    break;
  case 9:
    uVar3 = 0x42280000;
    break;
  case 10:
    local_20 = 8;
    iVar1 = __ieee_exceptions_MOD_ieee_support_halting(&local_20);
    if (iVar1 != 0) {
      local_1c = 8;
      __ieee_exceptions_MOD_ieee_get_halting_mode(&local_1c,auStack_24);
      local_1c = 8;
      __ieee_exceptions_MOD_ieee_set_halting_mode(&local_1c,&DAT_000b23c0);
    }
    uVar2 = 8;
    local_20 = 8;
    uVar3 = 0x7f800000;
    iVar1 = __ieee_exceptions_MOD_ieee_support_halting(&local_20);
    goto joined_r0x000a521a;
  }
  return uVar3;
}
