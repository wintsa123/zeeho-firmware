// 功能：功能未能确认；可见对 __bitmap_weight 的调用。
// 名称：bitmap_pos_to_ord
// 地址：0xc05376a4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 bitmap_pos_to_ord(int param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;

  if (param_3 <= param_2) {
    return 0xffffffff;
  }
  uVar2 = param_2 & ~((int)param_2 >> 0x20);
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  if ((int)((*(uint *)(param_1 + ((int)uVar2 >> 5) * 4) >> (param_2 & 0x1f)) << 0x1f) < 0) {
    uVar1 = __bitmap_weight();
    return uVar1;
  }
  return 0xffffffff;
}
