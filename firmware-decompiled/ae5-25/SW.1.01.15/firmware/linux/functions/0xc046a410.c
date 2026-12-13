// 功能：功能未能确认；可见对 __local_bh_enable_ip 的调用。
// 名称：bdi_set_min_ratio
// 地址：0xc046a410
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 bdi_set_min_ratio(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  if (param_2 <= *(uint *)(param_1 + 0x20)) {
    uVar1 = (_DAT_c0842380 + param_2) - *(int *)(param_1 + 0x1c);
    if (uVar1 < 100) {
      uVar2 = 0;
      _DAT_c0842380 = uVar1;
      *(uint *)(param_1 + 0x1c) = param_2;
      goto LAB_c046a444;
    }
  }
  uVar2 = 0xffffffea;
LAB_c046a444:
  __local_bh_enable_ip(0xc046a444,0x200);
  return uVar2;
}
