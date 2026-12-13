// 功能：功能未能确认；可见循环处理逻辑。
// 名称：current_kernel_time64
// 地址：0xc04488e8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void current_kernel_time64(undefined4 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar1 = _DAT_c084096c;
  do {
  } while (_DAT_c0840900 << 0x1f < 0);
  uVar3 = _DAT_c0840928 >> (_DAT_c0840924 & 0xff);
  uVar4 = _DAT_c084092c << (0x20 - _DAT_c0840924 & 0xff);
  uVar2 = _DAT_c084092c >> (_DAT_c0840924 - 0x20 & 0xff);
  *param_1 = _DAT_c0840968;
  param_1[1] = uVar1;
  param_1[2] = uVar3 | uVar4 | uVar2;
  return;
}
