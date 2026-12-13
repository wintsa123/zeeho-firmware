// 功能：功能未能确认；可见对 blk_recount_segments、bio_phys_segments 的调用。
// 名称：ll_front_merge_fn
// 地址：0xc051f4a4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ll_front_merge_fn(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;

  uVar6 = *(uint *)(param_3 + 0x20);
  iVar2 = *(int *)(param_2 + 0x18);
  iVar3 = *(int *)(param_2 + 0x40);
  if ((((param_3 != 0) && (uVar6 != 0)) &&
      (uVar4 = (*(uint *)(param_3 + 0xc) >> 0x1d) - 2, 1 < uVar4)) &&
     (*(uint *)(iVar2 + 0x2f8) != 0)) {
    iVar8 = *(int *)(param_3 + 0x24);
    iVar9 = *(int *)(param_3 + 0x58);
    uVar10 = *(uint *)(param_3 + 0x28);
    iVar7 = iVar8 * 0xc + iVar9;
    uVar11 = *(uint *)(iVar7 + 4);
    uVar5 = uVar11 - uVar10;
    if (uVar5 < uVar6) {
      if (uVar4 != 2) {
        uVar4 = uVar6;
        while( true ) {
          if (uVar4 <= uVar5) {
            uVar5 = uVar4;
          }
          uVar10 = uVar10 + uVar5;
          uVar4 = uVar4 - uVar5;
          if (uVar10 == uVar11) {
            iVar8 = iVar8 + 1;
            uVar10 = 0;
          }
          if (uVar4 == 0) break;
          uVar11 = *(uint *)(iVar8 * 0xc + iVar9 + 4);
          uVar5 = uVar11 - uVar10;
        }
      }
      if (uVar10 == 0) {
        iVar9 = (iVar8 + -1) * 0xc + iVar9;
        iVar8 = *(int *)(iVar9 + 8);
        uVar5 = *(uint *)(iVar9 + 4);
      }
      else {
        iVar8 = *(int *)(iVar8 * 0xc + iVar9 + 8);
        uVar5 = uVar10;
      }
    }
    else {
      if (uVar6 <= uVar5) {
        uVar5 = uVar6;
      }
      iVar8 = *(int *)(iVar7 + 8) + uVar10;
    }
    if (*(int *)(iVar3 + 0x28) + *(int *)(*(int *)(iVar3 + 0x24) * 0xc + *(int *)(iVar3 + 0x58) + 8)
        != 0 || (uVar5 + iVar8 & *(uint *)(iVar2 + 0x2f8)) != 0) {
      return 0;
    }
  }
  if (*(int *)(param_2 + 0x24) == 1) {
    iVar8 = *(int *)(iVar2 + 0x304);
    if ((iVar8 == 0) || (uVar5 = *(uint *)(param_2 + 0x2c) >> 0x1d, 1 < uVar5 && uVar5 - 2 < 2)) {
      uVar4 = *(uint *)(param_2 + 0x2c) >> 0x1d;
      if (uVar4 - 2 < 2) {
        uVar4 = *(uint *)(iVar2 + 0x324);
        if (0x7ffffe < uVar4) {
          uVar4 = 0x7fffff;
        }
      }
      else if (uVar4 == 4) {
        uVar4 = *(uint *)(iVar2 + 0x32c);
      }
      else {
        uVar4 = *(uint *)(iVar2 + 0x308);
      }
    }
    else {
      uVar11 = *(uint *)(iVar2 + 0x308);
      uVar4 = iVar8 - (iVar8 - 1U & *(uint *)(param_3 + 0x18));
      if (uVar11 <= uVar4) {
        uVar4 = uVar11;
      }
      if (uVar5 - 2 < 2) {
        uVar11 = *(uint *)(iVar2 + 0x324);
        if (0x7ffffe < uVar11) {
          uVar11 = 0x7fffff;
        }
      }
      else if (uVar5 == 4) {
        uVar11 = *(uint *)(iVar2 + 0x32c);
      }
      if (uVar11 <= uVar4) {
        uVar4 = uVar11;
      }
    }
  }
  else {
    uVar4 = *(uint *)(iVar2 + 0x2fc);
  }
  if (uVar4 < (uVar6 >> 9) + (*(uint *)(param_2 + 0x34) >> 9)) {
    *(uint *)(param_2 + 0x28) = *(uint *)(param_2 + 0x28) | 0x4000;
    iVar2 = *(int *)(param_1 + 8);
  }
  else {
    if ((int)((uint)*(ushort *)(param_3 + 0x10) << 0x1e) < 0) {
      uVar1 = *(ushort *)(iVar3 + 0x10);
    }
    else {
      blk_recount_segments(param_1,param_3);
      uVar1 = *(ushort *)(*(int *)(param_2 + 0x40) + 0x10);
    }
    if (-1 < (int)((uint)uVar1 << 0x1e)) {
      blk_recount_segments(param_1);
    }
    iVar2 = bio_phys_segments(param_1,param_3);
    iVar2 = (uint)*(ushort *)(param_2 + 0x90) + iVar2;
    if (iVar2 <= (int)(uint)*(ushort *)(param_1 + 0x338)) {
      *(short *)(param_2 + 0x90) = (short)iVar2;
      return 1;
    }
    *(uint *)(param_2 + 0x28) = *(uint *)(param_2 + 0x28) | 0x4000;
    iVar2 = *(int *)(param_1 + 8);
  }
  if (iVar2 == param_2) {
    *(undefined4 *)(param_1 + 8) = 0;
    return 0;
  }
  return 0;
}
