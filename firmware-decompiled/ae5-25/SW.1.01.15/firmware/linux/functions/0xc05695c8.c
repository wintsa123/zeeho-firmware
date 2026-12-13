// 功能：功能未能确认；可见对 _extract_crng_constprop_0、_crng_backtrack_protect_constprop_0 的调用。
// 名称：get_random_bytes
// 地址：0xc05695c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void get_random_bytes(void *param_1,size_t param_2)

{
  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  undefined1 auStack_58 [68];

  if (0x3f < (int)param_2) {
    uVar3 = param_2 - 0x40 >> 6;
    pvVar2 = (void *)((int)param_1 + (uVar3 + 1) * 0x40);
    do {
      pvVar1 = (void *)((int)param_1 + 0x40);
      _extract_crng_constprop_0(param_1);
      param_1 = pvVar1;
    } while (pvVar1 != pvVar2);
    param_2 = (param_2 - 0x40) + uVar3 * -0x40;
    param_1 = pvVar2;
  }
  if ((int)param_2 < 1) {
    _crng_backtrack_protect_constprop_0(auStack_58,0x40);
    memzero_explicit(auStack_58,0x40);
    return;
  }
  _extract_crng_constprop_0(auStack_58);
  mmiocpy(param_1,auStack_58,param_2);
  _crng_backtrack_protect_constprop_0(auStack_58,param_2);
  memzero_explicit(auStack_58,0x40);
  return;
}
