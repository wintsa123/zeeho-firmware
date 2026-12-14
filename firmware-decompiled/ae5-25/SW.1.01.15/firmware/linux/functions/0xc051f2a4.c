// 功能：检查并准备尾合并：验证 bio 与请求总长度不超过最大扇区、段数与边界限制，估算合并后段数；超限时可拆分请求，否则更新请求段数并返回可合并标记。
// 名称：ll_back_merge_fn
// 地址：0xc051f2a4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ll_back_merge_fn(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;

  iVar3 = *(int *)(param_2 + 0x44);
  iVar4 = *(int *)(param_2 + 0x18);
  if ((((iVar3 != 0) && (uVar2 = *(uint *)(iVar3 + 0x20), uVar2 != 0)) &&
      (uVar5 = (*(uint *)(iVar3 + 0xc) >> 0x1d) - 2, 1 < uVar5)) && (*(uint *)(iVar4 + 0x2f8) != 0))
  {
    iVar7 = *(int *)(iVar3 + 0x24);
    iVar8 = *(int *)(iVar3 + 0x58);
    uVar9 = *(uint *)(iVar3 + 0x28);
    iVar6 = iVar7 * 0xc + iVar8;
    uVar11 = *(uint *)(iVar6 + 4);
    uVar10 = uVar11 - uVar9;
    if (uVar10 < uVar2) {
      if (uVar5 != 2) {
        while( true ) {
          if (uVar2 <= uVar10) {
            uVar10 = uVar2;
          }
          uVar9 = uVar9 + uVar10;
          uVar2 = uVar2 - uVar10;
          if (uVar11 == uVar9) {
            iVar7 = iVar7 + 1;
            uVar9 = 0;
          }
          if (uVar2 == 0) break;
          uVar11 = *(uint *)(iVar7 * 0xc + iVar8 + 4);
          uVar10 = uVar11 - uVar9;
        }
      }
      if (uVar9 == 0) {
        iVar8 = (iVar7 + -1) * 0xc + iVar8;
        iVar7 = *(int *)(iVar8 + 8);
        uVar2 = *(uint *)(iVar8 + 4);
      }
      else {
        iVar7 = *(int *)(iVar7 * 0xc + iVar8 + 8);
        uVar2 = uVar9;
      }
    }
    else {
      if (uVar10 <= uVar2) {
        uVar2 = uVar10;
      }
      iVar7 = *(int *)(iVar6 + 8) + uVar9;
    }
    if (*(int *)(param_3 + 0x28) +
        *(int *)(*(int *)(param_3 + 0x24) * 0xc + *(int *)(param_3 + 0x58) + 8) != 0 ||
        (uVar2 + iVar7 & *(uint *)(iVar4 + 0x2f8)) != 0) {
      return 0;
    }
  }
  if (*(int *)(param_2 + 0x24) == 1) {
    iVar7 = *(int *)(iVar4 + 0x304);
    if ((iVar7 == 0) || (uVar5 = *(uint *)(param_2 + 0x2c) >> 0x1d, 1 < uVar5 && uVar5 - 2 < 2)) {
      uVar2 = *(uint *)(param_2 + 0x2c) >> 0x1d;
      if (uVar2 - 2 < 2) {
        uVar2 = *(uint *)(iVar4 + 0x324);
        if (0x7ffffe < uVar2) {
          uVar2 = 0x7fffff;
        }
      }
      else if (uVar2 == 4) {
        uVar2 = *(uint *)(iVar4 + 0x32c);
      }
      else {
        uVar2 = *(uint *)(iVar4 + 0x308);
      }
    }
    else {
      uVar10 = *(uint *)(iVar4 + 0x308);
      uVar2 = iVar7 - (iVar7 - 1U & *(uint *)(param_2 + 0x38));
      if (uVar10 <= uVar2) {
        uVar2 = uVar10;
      }
      if (uVar5 - 2 < 2) {
        uVar10 = *(uint *)(iVar4 + 0x324);
        if (0x7ffffe < uVar10) {
          uVar10 = 0x7fffff;
        }
      }
      else if (uVar5 == 4) {
        uVar10 = *(uint *)(iVar4 + 0x32c);
      }
      if (uVar10 <= uVar2) {
        uVar2 = uVar10;
      }
    }
  }
  else {
    uVar2 = *(uint *)(iVar4 + 0x2fc);
  }
  if (uVar2 < (*(uint *)(param_2 + 0x34) >> 9) + (*(uint *)(param_3 + 0x20) >> 9)) {
    *(uint *)(param_2 + 0x28) = *(uint *)(param_2 + 0x28) | 0x4000;
    iVar3 = *(int *)(param_1 + 8);
  }
  else {
    if ((int)((uint)*(ushort *)(iVar3 + 0x10) << 0x1e) < 0) {
      uVar1 = *(ushort *)(param_3 + 0x10);
    }
    else {
      blk_recount_segments(param_1);
      uVar1 = *(ushort *)(param_3 + 0x10);
    }
    if (-1 < (int)((uint)uVar1 << 0x1e)) {
      blk_recount_segments(param_1,param_3);
    }
    iVar3 = bio_phys_segments(param_1,param_3);
    iVar3 = (uint)*(ushort *)(param_2 + 0x90) + iVar3;
    if (iVar3 <= (int)(uint)*(ushort *)(param_1 + 0x338)) {
      *(short *)(param_2 + 0x90) = (short)iVar3;
      return 1;
    }
    *(uint *)(param_2 + 0x28) = *(uint *)(param_2 + 0x28) | 0x4000;
    iVar3 = *(int *)(param_1 + 8);
  }
  if (iVar3 == param_2) {
    *(undefined4 *)(param_1 + 8) = 0;
    return 0;
  }
  return 0;
}
