// 功能：估算 iov_iter 剩余数据跨越的物理页数量并以上限 maxpages 截断：遍历各向量按页边界累加页数，返回页数（达到上限即返回）。
// 名称：iov_iter_npages
// 地址：0xc0539400
// 组件：Linux
// 反编译器：Ghidra 12.2

int iov_iter_npages(uint *param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;

  uVar9 = param_1[2];
  if (uVar9 == 0) {
    return 0;
  }
  uVar6 = *param_1;
  if ((uVar6 & 8) == 0) {
    uVar7 = param_1[1];
    if ((uVar6 & 4) == 0) {
      if ((uVar6 & 2) == 0) {
        piVar4 = (int *)param_1[3];
        uVar6 = piVar4[1] - uVar7;
        if (uVar9 <= piVar4[1] - uVar7) {
          uVar6 = uVar9;
        }
        iVar10 = 0;
        if (uVar6 == 0) goto LAB_c053959c;
        for (iVar10 = (uVar6 + uVar7 + *piVar4 + 0xfff >> 0xc) - (uVar7 + *piVar4 >> 0xc);
            iVar10 < param_2;
            iVar10 = (iVar10 - (*puVar1 >> 0xc)) + (uVar6 + *puVar1 + 0xfff >> 0xc)) {
          uVar9 = uVar9 - uVar6;
          if (uVar9 == 0) {
            return iVar10;
          }
LAB_c053959c:
          while( true ) {
            uVar6 = piVar4[3];
            if (uVar9 <= (uint)piVar4[3]) {
              uVar6 = uVar9;
            }
            if (uVar6 != 0) break;
            piVar4 = piVar4 + 2;
          }
          puVar1 = (uint *)(piVar4 + 2);
          piVar4 = piVar4 + 2;
        }
      }
      else {
        piVar4 = (int *)param_1[3];
        uVar6 = piVar4[1] - uVar7;
        if (uVar9 <= piVar4[1] - uVar7) {
          uVar6 = uVar9;
        }
        iVar10 = 0;
        if (uVar6 == 0) goto LAB_c0539494;
        for (iVar10 = (uVar6 + uVar7 + *piVar4 + 0xfff >> 0xc) - (uVar7 + *piVar4 >> 0xc);
            iVar10 < param_2;
            iVar10 = (iVar10 - (*puVar1 >> 0xc)) + (uVar6 + *puVar1 + 0xfff >> 0xc)) {
          uVar9 = uVar9 - uVar6;
          if (uVar9 == 0) {
            return iVar10;
          }
LAB_c0539494:
          while( true ) {
            uVar6 = piVar4[3];
            if (uVar9 <= (uint)piVar4[3]) {
              uVar6 = uVar9;
            }
            if (uVar6 != 0) break;
            piVar4 = piVar4 + 2;
          }
          puVar1 = (uint *)(piVar4 + 2);
          piVar4 = piVar4 + 2;
        }
      }
      return param_2;
    }
    uVar6 = param_1[3];
    iVar10 = 0;
    iVar11 = 0;
    while( true ) {
      do {
        iVar12 = iVar11 * 0xc + uVar6;
        uVar2 = *(uint *)(iVar12 + 4);
        uVar5 = uVar2 - uVar7;
        uVar8 = uVar5;
        if (uVar9 <= uVar5) {
          uVar8 = uVar9;
        }
      } while (uVar8 == 0);
      iVar10 = iVar10 + 1;
      if (param_2 <= iVar10) {
        return param_2;
      }
      if (uVar9 < uVar8) {
        if (DAT_c08347d4 == '\0') {
          DAT_c08347d4 = '\x01';
          warn_slowpath_fmt("include/linux/bvec.h",0x49,
                            "Attempted to advance past end of bvec iter\n");
          uVar2 = *(uint *)(iVar12 + 4);
        }
        uVar5 = uVar2 - uVar7;
      }
      while( true ) {
        uVar3 = uVar9;
        if (uVar8 <= uVar9) {
          uVar3 = uVar8;
        }
        if (uVar3 <= uVar5) {
          uVar5 = uVar3;
        }
        uVar7 = uVar7 + uVar5;
        uVar8 = uVar8 - uVar5;
        uVar9 = uVar9 - uVar5;
        if (uVar7 == uVar2) {
          iVar11 = iVar11 + 1;
          uVar7 = 0;
        }
        if (uVar8 == 0) break;
        uVar2 = *(uint *)(iVar11 * 0xc + uVar6 + 4);
        uVar5 = uVar2 - uVar7;
      }
      if (uVar9 == 0) break;
      uVar6 = param_1[3];
    }
  }
  else {
    uVar9 = param_1[3];
    iVar10 = sanity();
    if (iVar10 == 0) {
      return 0;
    }
    uVar6 = param_1[4];
    if ((param_1[1] != 0) &&
       (*(undefined **)(uVar6 * 0x18 + *(int *)(param_1[3] + 0x44) + 0xc) != &DAT_c06d33a8 ||
        param_1[1] == 0x1000)) {
      uVar6 = *(int *)(param_1[3] + 0x1c) - 1U & uVar6 + 1;
    }
    iVar10 = ((*(int *)(uVar9 + 0x18) + -1) - uVar6 & *(int *)(uVar9 + 0x1c) - 1U) + 1;
    if (param_2 <= iVar10) {
      iVar10 = param_2;
    }
  }
  return iVar10;
}
