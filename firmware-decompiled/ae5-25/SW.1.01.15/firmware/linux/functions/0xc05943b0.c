// 功能：块设备页级读写入口：校验页偏移，调用 zram_bvec_rw 完成读写并用 page_endio 结束页面。
// 名称：zram_rw_page
// 地址：0xc05943b0
// 组件：Linux
// 反编译器：Ghidra 12.2

int zram_rw_page(int param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5,
                undefined1 param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  bool bVar8;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint uStack_24;

  iVar5 = *(int *)(*(int *)(param_1 + 0x48) + 0x210);
  piVar6 = (int *)(iVar5 + 0x78);
  HintPreloadData(piVar6);
  do {
    ExclusiveAccess(piVar6);
    iVar1 = *piVar6;
    if (iVar1 == 0) goto LAB_c05943e8;
    bVar8 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar8);
  *piVar6 = iVar1 + 1;
LAB_c05943e8:
  if (iVar1 == 0) {
    return -5;
  }
  if ((param_3 & 7) == 0) {
    uVar7 = param_4 + (0xfffffff7 < param_3);
    uVar3 = *(uint *)(iVar5 + 0x8c) >> 9;
    bVar8 = uVar7 <= uVar3;
    uVar2 = *(uint *)(iVar5 + 0x88) >> 9 | *(uint *)(iVar5 + 0x8c) << 0x17;
    if (uVar3 == uVar7) {
      bVar8 = param_3 + 8 <= uVar2;
    }
    uStack_24 = (uint)!bVar8;
    bVar8 = uVar3 <= param_4;
    if (param_4 == uVar3) {
      bVar8 = uVar2 <= param_3;
    }
    if (bVar8) {
      uStack_24 = 1;
    }
    if (uStack_24 == 0) {
      uStack_2c = param_5;
      uStack_28 = 0x1000;
      iVar5 = zram_bvec_rw(iVar5,&uStack_2c,param_3 >> 3 | param_4 << 0x1d,param_3 & 0xe00,param_6);
      HintPreloadData(piVar6);
      do {
        ExclusiveAccess(piVar6);
        bVar8 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar8);
      *piVar6 = *piVar6 + -1;
      if (iVar5 == 0) {
        page_endio(param_5,param_6,0);
      }
      return iVar5;
    }
  }
  puVar4 = (uint *)(iVar5 + 0x48);
  HintPreloadData(puVar4);
  do {
    ExclusiveAccess(puVar4);
    uVar2 = *puVar4;
    bVar8 = (bool)hasExclusiveAccess(puVar4);
  } while (!bVar8);
  *puVar4 = uVar2 + 1;
  *(uint *)(iVar5 + 0x4c) = *(int *)(iVar5 + 0x4c) + (uint)(0xfffffffe < uVar2);
  HintPreloadData(piVar6);
  do {
    ExclusiveAccess(piVar6);
    bVar8 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar8);
  *piVar6 = *piVar6 + -1;
  return -0x16;
}
