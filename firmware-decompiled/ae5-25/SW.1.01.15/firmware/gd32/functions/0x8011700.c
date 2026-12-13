// 功能：功能未能确认；可见对 _DAT_40006600 执行掩码为 0xfffffffe 的按位与操作。
// 名称：FUN_08011700
// 地址：0x8011700
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08011700(undefined2 *param_1)

{
  uint uVar1;
  uint uVar2;

  uVar1 = 1 << ((ushort)param_1[5] & 0xff);
  uVar2 = ~uVar1;
  _DAT_4000661c = _DAT_4000661c & ~uVar1;
  if (param_1[7] == 0) {
    _DAT_4000660c = uVar2 & _DAT_4000660c;
    *(uint *)(((ushort)param_1[5] + 0x8000cc8) * 8) = CONCAT22(param_1[3],param_1[1]);
    *(uint *)(((ushort)param_1[5] + 0x8000cc8) * 8 + 4) = CONCAT22(param_1[2],*param_1);
  }
  if (param_1[7] == 1) {
    _DAT_4000660c = _DAT_4000660c | uVar1;
    *(uint *)(((ushort)param_1[5] + 0x8000cc8) * 8) = CONCAT22(*param_1,param_1[1]);
    *(uint *)(((ushort)param_1[5] + 0x8000cc8) * 8 + 4) = CONCAT22(param_1[2],param_1[3]);
  }
  if (param_1[6] == 0) {
    _DAT_40006604 = uVar2 & _DAT_40006604;
  }
  else {
    _DAT_40006604 = _DAT_40006604 | uVar1;
  }
  if (param_1[4] == 0) {
    _DAT_40006614 = uVar2 & _DAT_40006614;
  }
  else {
    _DAT_40006614 = _DAT_40006614 | uVar1;
  }
  if (*(char *)(param_1 + 8) == '\x01') {
    _DAT_4000661c = uVar1 | _DAT_4000661c;
  }
  _DAT_40006600 = _DAT_40006600 & 0xfffffffe;
  return;
}
