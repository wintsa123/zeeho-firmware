// 功能：计算 iov_iter 剩余数据的地址/长度对齐约束：遍历各向量把首地址与长度的低位掩码汇总按位或，返回供块设备 I/O 使用的对齐值。
// 名称：iov_iter_alignment
// 地址：0xc0539278
// 组件：Linux
// 反编译器：Ghidra 12.2

uint iov_iter_alignment(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;

  uVar8 = param_1[2];
  if (uVar8 == 0) {
    return 0;
  }
  uVar5 = *param_1;
  if ((uVar5 & 8) == 0) {
    uVar7 = param_1[1];
    if ((int)(uVar5 << 0x1d) < 0) {
      uVar5 = param_1[3];
      iVar10 = 0;
      uVar6 = 0;
      while( true ) {
        do {
          iVar11 = iVar10 * 0xc + uVar5;
          uVar12 = *(uint *)(iVar11 + 4);
          uVar3 = uVar12 - uVar7;
          uVar9 = uVar3;
          if (uVar8 <= uVar3) {
            uVar9 = uVar8;
          }
        } while (uVar9 == 0);
        uVar2 = *(int *)(iVar11 + 8) + uVar7;
        uVar4 = uVar2;
        if (uVar9 <= uVar8) {
          uVar4 = uVar3;
        }
        uVar6 = uVar2 | uVar6 | uVar9;
        if (uVar8 < uVar9) {
          if (DAT_c08347d4 == '\0') {
            DAT_c08347d4 = '\x01';
            warn_slowpath_fmt("include/linux/bvec.h",0x49,
                              "Attempted to advance past end of bvec iter\n");
            uVar12 = *(uint *)(iVar11 + 4);
          }
          uVar4 = uVar12 - uVar7;
        }
        while( true ) {
          uVar3 = uVar9;
          if (uVar8 <= uVar9) {
            uVar3 = uVar8;
          }
          if (uVar4 <= uVar3) {
            uVar3 = uVar4;
          }
          uVar7 = uVar7 + uVar3;
          uVar9 = uVar9 - uVar3;
          uVar8 = uVar8 - uVar3;
          if (uVar12 == uVar7) {
            iVar10 = iVar10 + 1;
            uVar7 = 0;
          }
          if (uVar9 == 0) break;
          uVar12 = *(uint *)(iVar10 * 0xc + uVar5 + 4);
          uVar4 = uVar12 - uVar7;
        }
        if (uVar8 == 0) break;
        uVar5 = param_1[3];
      }
    }
    else {
      puVar1 = (uint *)param_1[3];
      uVar6 = puVar1[1] - uVar7;
      if ((uVar5 & 2) == 0) {
        if (uVar8 <= uVar6) {
          uVar6 = uVar8;
        }
        if (uVar6 == 0) goto LAB_c0539336;
        uVar8 = uVar8 - uVar6;
        uVar6 = uVar7 + *puVar1 | uVar6;
        for (; uVar8 != 0; uVar8 = uVar8 - uVar5) {
LAB_c0539336:
          while( true ) {
            uVar5 = puVar1[3];
            if (uVar8 <= puVar1[3]) {
              uVar5 = uVar8;
            }
            if (uVar5 != 0) break;
            puVar1 = puVar1 + 2;
          }
          puVar1 = puVar1 + 2;
          uVar6 = *puVar1 | uVar5 | uVar6;
        }
      }
      else {
        if (uVar8 <= uVar6) {
          uVar6 = uVar8;
        }
        if (uVar6 != 0) {
          uVar8 = uVar8 - uVar6;
          uVar6 = *puVar1 + uVar7 | uVar6;
          if (uVar8 == 0) {
            return uVar6;
          }
        }
        do {
          while( true ) {
            uVar5 = puVar1[3];
            if (uVar8 <= puVar1[3]) {
              uVar5 = uVar8;
            }
            if (uVar5 != 0) break;
            puVar1 = puVar1 + 2;
          }
          puVar1 = puVar1 + 2;
          uVar8 = uVar8 - uVar5;
          uVar6 = uVar6 | *puVar1 | uVar5;
        } while (uVar8 != 0);
      }
    }
  }
  else {
    if (param_1[1] == 0) {
      return uVar8;
    }
    if (*(undefined **)(param_1[4] * 0x18 + *(int *)(param_1[3] + 0x44) + 0xc) != &DAT_c06d33a8) {
      return uVar8;
    }
    uVar6 = param_1[1] | uVar8;
  }
  return uVar6;
}
