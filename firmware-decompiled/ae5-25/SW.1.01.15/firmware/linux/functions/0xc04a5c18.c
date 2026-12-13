// 功能：功能未能确认；可见对 __wake_up 的调用。
// 名称：touch_mnt_namespace.part.0
// 地址：0xc04a5c18
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void touch_mnt_namespace_part_0(int param_1)

{
  bool bVar1;

  bVar1 = 0xfffffffe < _DAT_c08448b8;
  _DAT_c08448b8 = _DAT_c08448b8 + 1;
  *(uint *)(param_1 + 0x38) = _DAT_c08448b8;
  _DAT_c08448bc = _DAT_c08448bc + (uint)bVar1;
  *(int *)(param_1 + 0x3c) = _DAT_c08448bc;
  __wake_up(param_1 + 0x30,1,1,0);
  return;
}
