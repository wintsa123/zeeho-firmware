// 功能：功能未能确认；可见对 bio_alloc_bioset 的调用。
// 名称：mpage_alloc
// 地址：0xc04b749c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int mpage_alloc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               int param_5,uint param_6)

{
  int iVar1;
  undefined1 auStack_a0 [128];

  iVar1 = bio_alloc_bioset(param_6 & 0x24000c0,param_5,_DAT_c0847adc);
  if (iVar1 == 0) {
    if (-1 < *(int *)(*(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc) + 0xc) << 0x14) {
      return 0;
    }
    do {
      param_5 = param_5 / 2;
      if (param_5 == 0) {
        return 0;
      }
      iVar1 = bio_alloc_bioset(param_6 & 0x24000c0,param_5,_DAT_c0847adc);
    } while (iVar1 == 0);
  }
  *(undefined4 *)(iVar1 + 4) = param_1;
  *(undefined4 *)(iVar1 + 0x18) = param_3;
  *(undefined4 *)(iVar1 + 0x1c) = param_4;
  return iVar1;
}
