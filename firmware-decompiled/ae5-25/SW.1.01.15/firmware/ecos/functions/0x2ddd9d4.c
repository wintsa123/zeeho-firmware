// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c11e，操作全局量 LAB_ram_02ddda94、DAT_ram_02ea62e0，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02ddd9d4
// 地址：0x2ddd9d4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02ddd9d4(int param_1,int param_2,int param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;

  uVar7 = (uint)*(byte *)(param_2 + 2);
  if ((uVar7 & 0xf0) == 0xf0) {
    return 2;
  }
  uVar5 = (*(byte *)(param_2 + 1) & 0x18) >> 3;
  if (uVar5 == 3) {
    iVar11 = 0;
  }
  else if (uVar5 == 2) {
    iVar11 = 1;
  }
  else {
    if (uVar5 != 0) {
      return 2;
    }
    iVar11 = 2;
  }
  iVar6 = (int)(uVar7 & 0xc) >> 2;
  if (iVar6 == 1) {
    if (iVar11 == 0) {
      uVar5 = 48000;
    }
    else if (iVar11 == 1) {
      uVar5 = 24000;
    }
    else {
      uVar5 = 12000;
    }
  }
  else if (iVar6 == 0) {
    if (iVar11 == 0) {
      uVar5 = 0xac44;
    }
    else if (iVar11 == 1) {
      uVar5 = 0x5622;
    }
    else {
      uVar5 = 0x2b11;
    }
  }
  else {
    if (iVar6 != 2) {
      return 2;
    }
    if (iVar11 == 0) {
      uVar5 = 32000;
    }
    else if (iVar11 == 1) {
      uVar5 = 16000;
    }
    else {
      uVar5 = 8000;
    }
  }
  uVar9 = (*(byte *)(param_2 + 1) & 6) >> 1;
  if (uVar9 == 3) {
    iVar6 = 0;
    uVar13 = 0x180;
  }
  else {
    if (uVar9 == 2) {
      iVar6 = 1;
    }
    else {
      if (uVar9 != 1) {
        return 2;
      }
      iVar6 = 2;
      if (iVar11 != 0) {
        uVar13 = 0x240;
        goto LAB_ram_02ddda94;
      }
    }
    uVar13 = 0x480;
  }
LAB_ram_02ddda94:
  iVar14 = *(int *)(&DAT_ram_02ea62e0 + ((iVar6 + iVar11 * 3) * 0x10 + uVar7 * 0x10) * 4);
  if (iVar11 == 2) {
    iVar11 = 1;
  }
  if (iVar14 != 0) {
    uVar7 = *(byte *)(param_2 + 2) >> 1 & 1;
    if (iVar6 == 0) {
      uVar10 = ((uint)(iVar14 * 12000) / uVar5 + uVar7) * 4;
      uVar9 = uVar10 + uVar7 * -4;
    }
    else {
      if (iVar6 == 1) {
        uVar9 = (uint)(iVar14 * 0x23280) / uVar5;
      }
      else {
        uVar9 = (uint)(iVar14 * 0x23280) / (uVar5 << iVar11);
      }
      uVar10 = uVar9 + uVar7;
    }
    if ((0x17 < uVar10) && (uVar10 < param_4)) {
      iVar12 = param_4 - uVar10;
      iVar3 = param_2;
      while( true ) {
        iVar8 = 0;
        while( true ) {
          if (iVar8 == 0) {
            iVar4 = iVar3 + uVar10;
          }
          else if (iVar8 == 1) {
            iVar4 = iVar3 + uVar9;
          }
          else {
            iVar4 = uVar9 + 1 + iVar3;
          }
          bVar1 = *(byte *)(iVar4 + 2);
          iVar8 = iVar8 + 1;
          if (((bVar1 & 0xf0) != 0xf0) && (iVar2 = FUN_ram_02e6c11e(iVar3,iVar4,2), iVar2 == 0))
          break;
          if (iVar8 == 3) {
            return 2;
          }
        }
        iVar3 = *(int *)(&DAT_ram_02ea62e0 + ((iVar6 + iVar11 * 3) * 0x10 + (uint)bVar1 * 0x10) * 4)
        ;
        if ((iVar14 != iVar3) && (param_3 != 0)) {
          *(undefined4 *)(param_1 + 0x194) = 1;
        }
        if (iVar3 != 0) {
          uVar7 = *(byte *)(iVar4 + 2) >> 1 & 1;
          if (iVar6 == 0) {
            uVar10 = ((uint)(iVar3 * 12000) / uVar5 + uVar7) * 4;
            uVar9 = uVar10 + uVar7 * -4;
          }
          else {
            if (iVar6 == 1) {
              uVar9 = (uint)(iVar3 * 0x23280) / uVar5;
            }
            else {
              uVar9 = (uint)(iVar3 * 0x23280) / (uVar5 << iVar11);
            }
            uVar10 = uVar9 + uVar7;
          }
        }
        if (uVar10 < 0x18) break;
        if (iVar12 + 3U <= uVar10) {
          if (param_3 != 1) {
            return 0;
          }
          *(int *)(param_1 + 0x170) = iVar11;
          *(int *)(param_1 + 0x174) = iVar6;
          *(undefined4 *)(param_1 + 0x16c) = uVar13;
          *(uint *)(param_1 + 0x168) = uVar5;
          *(uint *)(param_1 + 0x130) = uVar10;
          if (*(byte *)(param_2 + 3) >> 6 == 3) {
            *(undefined4 *)(param_1 + 0x1a4) = 1;
          }
          else {
            *(undefined4 *)(param_1 + 0x1a4) = 2;
          }
          *(int *)(param_1 + 0x140) = iVar3 * 1000;
          return 0;
        }
        iVar12 = iVar12 - uVar10;
        iVar3 = iVar4;
      }
    }
  }
  return 2;
}
