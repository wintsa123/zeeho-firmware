// 功能：功能未能确认；可见对 bio_alloc_bioset、bio_add_pc_page 的调用。
// 名称：bio_map_kern
// 地址：0xc0518574
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int bio_map_kern(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar6 = (param_3 + 0xfff + param_2 >> 0xc) - (param_2 >> 0xc);
  iVar1 = bio_alloc_bioset(param_4,iVar6,0);
  if (iVar1 == 0) {
    return -0xc;
  }
  uVar3 = param_2 & 0xfff;
  if ((0 < iVar6) && (uVar4 = 0x1000 - uVar3, param_3 != 0)) {
    iVar5 = 0;
    do {
      if (param_3 <= uVar4) {
        uVar4 = param_3;
      }
      uVar2 = bio_add_pc_page(param_1,iVar1,_DAT_c08424f8 + (param_2 + 0x40000000 >> 0xc) * 0x20,
                              uVar4,uVar3);
      iVar5 = iVar5 + 1;
      param_3 = param_3 - uVar4;
      param_2 = param_2 + uVar4;
      uVar3 = 0;
      if (uVar2 < uVar4) {
        bio_put(iVar1);
        return -0x16;
      }
      uVar4 = 0x1000;
    } while ((iVar6 != iVar5) && (param_3 != 0));
  }
  *(undefined4 *)(iVar1 + 0x40) = 0xc051861d;
  return iVar1;
}
