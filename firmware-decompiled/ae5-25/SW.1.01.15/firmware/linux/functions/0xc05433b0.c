// 功能：功能未能确认；可见对 swiotlb_bounce、disableIRQinterrupts 的调用。
// 名称：swiotlb_tbl_unmap_single
// 地址：0xc05433b0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void swiotlb_tbl_unmap_single(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;

  uVar5 = (uint)(param_2 - _DAT_c0848100) >> 0xb;
  if ((*(int *)(_DAT_c0848104 + uVar5 * 4) != -1) && ((param_4 & 0xfffffffd) == 0)) {
    swiotlb_bounce();
  }
  disableIRQinterrupts();
  uVar6 = (param_3 + 0x7ffU >> 0xb) + uVar5;
  if (uVar6 < (uVar5 + 0x80 & 0xffffff80)) {
    uVar1 = *(uint *)(_DAT_c08480fc + uVar6 * 4);
  }
  else {
    uVar1 = 0;
  }
  if ((int)uVar5 <= (int)(uVar6 - 1)) {
    puVar4 = (uint *)(_DAT_c08480fc + uVar6 * 4);
    puVar7 = (uint *)(_DAT_c08480fc + uVar5 * 4);
    puVar2 = (undefined4 *)(_DAT_c0848104 + uVar6 * 4);
    uVar3 = uVar1;
    do {
      uVar3 = uVar3 + 1;
      puVar4 = puVar4 + -1;
      *puVar4 = uVar3;
      puVar2 = puVar2 + -1;
      *puVar2 = 0xffffffff;
    } while (puVar4 != puVar7);
    uVar1 = uVar1 + (uVar6 - uVar5);
  }
  if (uVar5 * -0x2000000 != 0) {
    puVar4 = (uint *)(_DAT_c08480fc + uVar5 * 4);
    uVar6 = uVar1;
    do {
      uVar6 = uVar6 + 1;
      puVar4 = puVar4 + -1;
      if (*puVar4 == 0) {
        return;
      }
      *puVar4 = uVar6;
    } while ((~uVar6 + uVar5 + uVar1 & 0x7f) != 0x7f);
  }
  return;
}
