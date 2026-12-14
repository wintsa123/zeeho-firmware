// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，操作全局量 DAT_005f0104、DAT_005f0100，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008fa74
// 地址：0x8fa74
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0008fa74(int *param_1,int param_2,int param_3,int *param_4,int param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int local_38;

  iVar8 = DAT_005f0104;
  if (param_2 == 1) {
    local_38 = param_5 / 2;
    if (param_3 == 0) {
      if (param_5 < 2) {
        return;
      }
      iVar3 = *param_1;
      iVar9 = 0;
      do {
        uVar6 = param_1[2];
        uVar7 = param_1[4];
        uVar10 = DAT_005f0100 + uVar6;
        uVar2 = *(uint *)(iVar3 + (uVar6 >> 3));
        uVar2 = ((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                 uVar2 >> 0x18) << (uVar6 & 7)) >> (0x20U - DAT_005f0100 & 0xff);
        iVar12 = (int)*(short *)(iVar8 + uVar2 * 4);
        iVar11 = (int)*(short *)(iVar8 + uVar2 * 4 + 2);
        if (iVar11 < 0) {
          uVar6 = uVar10;
          if (uVar7 <= uVar10) {
            uVar6 = uVar7;
          }
          uVar10 = uVar6 - iVar11;
          uVar2 = *(uint *)(iVar3 + (uVar6 >> 3));
          iVar11 = iVar12 + (((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 |
                               (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18) << (uVar6 & 7)) >>
                            (iVar11 + 0x20U & 0xff));
          iVar12 = (int)*(short *)(iVar8 + iVar11 * 4);
          iVar11 = (int)*(short *)(iVar8 + iVar11 * 4 + 2);
          if (iVar11 < 0) {
            uVar6 = uVar10;
            if (uVar7 <= uVar10) {
              uVar6 = uVar7;
            }
            uVar2 = *(uint *)(iVar3 + (uVar6 >> 3));
            iVar11 = iVar12 + (((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 |
                                 (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18) << (uVar6 & 7)) >>
                              (iVar11 + 0x20U & 0xff));
            iVar12 = (int)*(short *)(iVar8 + iVar11 * 4);
            iVar11 = (int)*(short *)(iVar8 + iVar11 * 4 + 2);
          }
        }
        uVar2 = iVar11 + uVar6;
        if (uVar7 <= iVar11 + uVar6) {
          uVar2 = uVar7;
        }
        param_1[2] = uVar2;
        cVar1 = (&DAT_00401f8d)[iVar12 * 2];
        param_4[iVar9 * 2] = (int)(char)(&DAT_00401f8c)[iVar12 * 2];
        param_4[iVar9 * 2 + 1] = (int)cVar1;
        iVar9 = iVar9 + 1;
      } while (iVar9 < local_38);
      return;
    }
    if (param_5 < 2) {
      return;
    }
    uVar6 = 4;
  }
  else {
    if (param_3 == 0) {
      if (param_5 < 1) {
        return;
      }
      iVar9 = *param_1;
      iVar8 = (&DAT_005f0104)[(param_2 + -1) * 4];
      piVar5 = param_4;
      do {
        uVar6 = param_1[2];
        uVar7 = param_1[4];
        uVar10 = (&DAT_005f0100)[(param_2 + -1) * 4] + uVar6;
        uVar2 = *(uint *)(iVar9 + (uVar6 >> 3));
        uVar2 = ((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                 uVar2 >> 0x18) << (uVar6 & 7)) >>
                (0x20U - (&DAT_005f0100)[(param_2 + -1) * 4] & 0xff);
        iVar11 = (int)*(short *)(iVar8 + uVar2 * 4);
        iVar3 = (int)*(short *)(iVar8 + uVar2 * 4 + 2);
        if (iVar3 < 0) {
          uVar6 = uVar10;
          if (uVar7 <= uVar10) {
            uVar6 = uVar7;
          }
          uVar10 = uVar6 - iVar3;
          uVar2 = *(uint *)(iVar9 + (uVar6 >> 3));
          iVar3 = (((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                    uVar2 >> 0x18) << (uVar6 & 7)) >> (iVar3 + 0x20U & 0xff)) + iVar11;
          iVar11 = (int)*(short *)(iVar8 + iVar3 * 4);
          iVar3 = (int)*(short *)(iVar8 + iVar3 * 4 + 2);
          if (iVar3 < 0) {
            uVar6 = uVar10;
            if (uVar7 <= uVar10) {
              uVar6 = uVar7;
            }
            uVar2 = *(uint *)(iVar9 + (uVar6 >> 3));
            iVar3 = (((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                      uVar2 >> 0x18) << (uVar6 & 7)) >> (iVar3 + 0x20U & 0xff)) + iVar11;
            iVar11 = (int)*(short *)(iVar8 + iVar3 * 4);
            iVar3 = (int)*(short *)(iVar8 + iVar3 * 4 + 2);
          }
        }
        iVar12 = (int)(iVar11 + 1U) >> 1;
        uVar2 = iVar3 + uVar6;
        if (uVar7 <= iVar3 + uVar6) {
          uVar2 = uVar7;
        }
        if ((iVar11 + 1U & 1) != 0) {
          iVar12 = -iVar12;
        }
        param_1[2] = uVar2;
        piVar4 = piVar5 + 1;
        *piVar5 = iVar12;
        piVar5 = piVar4;
      } while (piVar4 != param_4 + param_5);
      return;
    }
    uVar6 = (uint)(byte)(&DAT_00401f80)[param_2];
    if (1 < param_2) {
      if (param_5 < 1) {
        return;
      }
      if (uVar6 == 0) {
        memset(param_4,0,param_5 << 2);
        return;
      }
      iVar8 = *param_1;
      piVar5 = param_4;
      do {
        uVar10 = param_1[2];
        uVar7 = *(uint *)(iVar8 + (uVar10 >> 3));
        uVar2 = uVar10 + uVar6;
        if ((uint)param_1[4] <= uVar10 + uVar6) {
          uVar2 = param_1[4];
        }
        param_1[2] = uVar2;
        piVar4 = piVar5 + 1;
        *piVar5 = (int)((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                        uVar7 >> 0x18) << (uVar10 & 7)) >> (0x20 - uVar6 & 0xff);
        piVar5 = piVar4;
      } while (piVar4 != param_4 + param_5);
      return;
    }
    if (param_5 < 1) {
      return;
    }
    if (uVar6 == 0) {
      piVar5 = param_4 + param_5 * 2;
      do {
        *param_4 = 0;
        param_4[1] = 0;
        param_4 = param_4 + 2;
      } while (piVar5 != param_4);
      return;
    }
    local_38 = param_5;
  }
  iVar8 = *param_1;
  piVar5 = param_4 + local_38 * 2;
  do {
    uVar10 = param_1[2];
    uVar7 = *(uint *)(iVar8 + (uVar10 >> 3));
    uVar2 = uVar10 + uVar6;
    if ((uint)param_1[4] <= uVar10 + uVar6) {
      uVar2 = param_1[4];
    }
    param_1[2] = uVar2;
    uVar2 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
             uVar7 >> 0x18) << (uVar10 & 7)) >> (0x20 - uVar6 & 0xff);
    cVar1 = (&DAT_00401f88)[uVar2 & 3];
    *param_4 = (int)(char)(&DAT_00401f88)[(int)uVar2 >> 2];
    param_4[1] = (int)cVar1;
    param_4 = param_4 + 2;
  } while (param_4 != piVar5);
  return;
}
