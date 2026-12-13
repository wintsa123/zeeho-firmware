// 功能：功能未能确认；可见对 mmioset、domain_dirty_limits 的调用。
// 名称：global_dirty_limits
// 地址：0xc046a260
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void global_dirty_limits(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined1 auStack_40 [8];
  int iStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  mmioset(auStack_40,0,0x28);
  uVar1 = _DAT_c0842418;
  if (DAT_c08008e8 < _DAT_c0842418) {
    uVar1 = DAT_c08008e8;
  }
  iStack_38 = (_DAT_c08423b8 + _DAT_c0842418 + 1 + _DAT_c08423bc) - uVar1;
  domain_dirty_limits(auStack_40);
  *param_1 = uStack_2c;
  *param_2 = uStack_30;
  return;
}
