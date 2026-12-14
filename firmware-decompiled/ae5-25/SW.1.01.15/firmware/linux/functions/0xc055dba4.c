// 功能：设置 VC 键盘模式：按值 0-4 修改 (&DAT_c084833f)[5*vc] 的 0x70/0x30 模式位，并在模式切换时重算修饰键状态。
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
