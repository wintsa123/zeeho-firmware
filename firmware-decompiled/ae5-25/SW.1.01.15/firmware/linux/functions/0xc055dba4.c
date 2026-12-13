// 功能：功能未能确认；可见对 disableIRQinterrupts、do_compute_shiftstate 的调用。
// 名称：vt_do_kdskbmode
// 地址：0xc055dba4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vt_do_kdskbmode(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  param_1 = param_1 * 5;
  disableIRQinterrupts();
  switch(param_2) {
  case 0:
    (&DAT_c084833f)[param_1] = (&DAT_c084833f)[param_1] & 0x8f | 0x20;
    return 0;
  case 1:
    (&DAT_c084833f)[param_1] = (&DAT_c084833f)[param_1] & 0x8f;
    do_compute_shiftstate();
    return 0;
  case 2:
    (&DAT_c084833f)[param_1] = (&DAT_c084833f)[param_1] & 0x8f | 0x10;
    return 0;
  case 3:
    (&DAT_c084833f)[param_1] = (&DAT_c084833f)[param_1] & 0x8f | 0x30;
    do_compute_shiftstate();
    return 0;
  case 4:
    uVar1 = 0;
    (&DAT_c084833f)[param_1] = (&DAT_c084833f)[param_1] & 0x8f | 0x40;
    break;
  default:
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
