// 功能：功能未能确认；可见对 sg_miter_stop、sg_miter_get_next_page 的调用。
// 名称：sg_miter_next
// 地址：0xc05381bc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sg_miter_next(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_90 [128];

  sg_miter_stop();
  iVar1 = sg_miter_get_next_page(param_1);
  iVar3 = _DAT_c08424f8;
  if (iVar1 != 0) {
    uVar2 = *(uint *)param_1[4];
    param_1[2] = param_1[9];
    param_1[3] = param_1[9];
    iVar3 = iVar3 + (param_1[5] + ((int)((uVar2 & 0xfffffffc) - iVar3) >> 5)) * 0x20;
    *param_1 = iVar3;
    if (param_1[10] << 0x1f < 0) {
      iVar1 = *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc);
      *(int *)(iVar1 + 0x468) = *(int *)(iVar1 + 0x468) + 1;
    }
    param_1[1] = (iVar3 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 + param_1[8];
  }
  return;
}
