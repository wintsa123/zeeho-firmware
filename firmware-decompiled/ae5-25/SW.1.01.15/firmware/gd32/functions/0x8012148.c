// 功能：功能未能确认；可见对 _DAT_40010004 执行掩码为 0xf8ffffff 的按位与操作。
// 名称：FUN_08012148
// 地址：0x8012148
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_08012148(uint param_1,int param_2)

{
  uint uVar1;

  if ((int)param_1 < 0) {
    uVar1 = _DAT_4001001c;
  }
  else {
    uVar1 = _DAT_40010004;
  }
  if ((param_1 & 0x300000) == 0x300000) {
    uVar1 = uVar1 & 0xf8ffffff;
    _DAT_40010004 = _DAT_40010004 & 0xf8ffffff;
  }
  else if ((param_1 & 0x100000) == 0) {
    uVar1 = uVar1 & ~((param_1 & 0xffff) << ((param_1 >> 0x15 & 0xf) << 4)) | 0x7000000;
  }
  else {
    uVar1 = uVar1 & ~(3 << ((param_1 & 0xfffff) >> 0x10)) | 0x7000000;
  }
  if (param_2 != 0) {
    uVar1 = uVar1 | (param_1 & 0xffff) << ((param_1 >> 0x15 & 0xf) << 4);
  }
  if ((int)param_1 < 0) {
    _DAT_4001001c = uVar1;
  }
  else {
    _DAT_40010004 = uVar1;
  }
  return;
}
