// 功能：自顶向下查找未映射地址区：校验 hint 与长度，优先 topdown 分配，失败时退回自底向上
// 名称：arch_get_unmapped_area_topdown
// 地址：0xc041359c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint arch_get_unmapped_area_topdown
               (undefined4 param_1,uint param_2,uint param_3,int param_4,int param_5)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;

  if (param_3 < 0xbf000001) {
    if (-1 < param_5 << 0x1b) {
      iVar4 = *(int *)(*(int *)(((uint)&uStack_30 & 0xffffe000) + 0xc) + 0x178);
      if (param_2 != 0) {
        uVar3 = param_2 + 0xfff & 0xfffff000;
        puVar1 = (uint *)find_vma(iVar4,uVar3);
        if (uVar3 <= 0xbf000000 - param_3) {
          if (puVar1 == (uint *)0x0) {
            return uVar3;
          }
          uVar2 = *puVar1;
          if (((int)(puVar1[10] << 0x17) < 0) &&
             (bVar5 = uVar2 < DAT_c0818c60, uVar2 = uVar2 - DAT_c0818c60, bVar5)) {
            uVar2 = 0;
          }
          if (param_3 + uVar3 <= uVar2) {
            return uVar3;
          }
        }
      }
      uStack_24 = *(undefined4 *)(iVar4 + 0x14);
      uStack_28 = 0x2000;
      iStack_1c = param_4 << 0xc;
      uStack_30 = 1;
      uStack_20 = 0;
      uStack_2c = param_3;
      param_2 = unmapped_area_topdown(&uStack_30);
      if ((param_2 & 0xfff) != 0) {
        uStack_28 = *(undefined4 *)(iVar4 + 0x14);
        uStack_30 = 0;
        uStack_24 = 0xbf000000;
        uVar3 = unmapped_area(&uStack_30);
        return uVar3;
      }
    }
  }
  else {
    param_2 = 0xfffffff4;
  }
  return param_2;
}
