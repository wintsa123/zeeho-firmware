// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00292536、LAB_002923d6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002922dc
// 地址：0x2922dc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002922dc(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,uint param_11,int param_12,
                 int param_13,int param_14)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined1 *puVar14;
  uint uVar15;
  int local_4c;
  int local_38;
  int local_2c;

  iVar8 = 1 << (param_11 & 0xff);
  if (0 < param_4) {
    uVar4 = param_11 << 1;
    uVar12 = param_13 - 1;
    uVar11 = param_14 - 1;
    uVar13 = iVar8 - 1;
    if (param_3 != 1) {
      puVar14 = (undefined1 *)(param_1 + 8);
      local_2c = 0;
      do {
        puVar3 = puVar14 + -8;
        local_4c = param_5;
        iVar1 = param_6;
        do {
          uVar7 = iVar1 >> 0x10 & uVar13;
          uVar9 = (iVar1 >> 0x10) >> (param_11 & 0xff);
          uVar10 = (local_4c >> 0x10) >> (param_11 & 0xff);
          if (uVar10 < uVar12) {
            uVar2 = local_4c >> 0x10 & uVar13;
            if (uVar11 <= uVar9) {
              if (-1 < (int)uVar9) {
                uVar7 = uVar11;
                if ((int)uVar9 <= (int)uVar11) {
                  uVar7 = uVar9;
                }
                uVar10 = param_3 * uVar7 + uVar10;
              }
              iVar6 = (iVar8 - uVar2) * (uint)*(byte *)(param_2 + uVar10) +
                      uVar2 * *(byte *)(param_2 + uVar10 + 1);
              goto LAB_00292536;
            }
            iVar6 = param_3 * uVar9 + uVar10;
            *puVar3 = (char)((int)(param_12 +
                                  (iVar8 - uVar7) *
                                  (uVar2 * *(byte *)(param_2 + iVar6 + 1) +
                                  (iVar8 - uVar2) * (uint)*(byte *)(param_2 + iVar6)) +
                                  uVar7 * (uVar2 * *(byte *)(param_2 + param_3 + iVar6 + 1) +
                                          (iVar8 - uVar2) *
                                          (uint)*(byte *)(param_2 + param_3 + iVar6))) >>
                            (uVar4 & 0xff));
          }
          else if (uVar9 < uVar11) {
            if ((int)uVar10 < 0) {
              uVar2 = 0;
            }
            else {
              uVar2 = uVar12;
              if ((int)uVar10 <= (int)uVar12) {
                uVar2 = uVar10;
              }
            }
            iVar6 = param_3 * uVar9 + uVar2;
            iVar6 = (iVar8 - uVar7) * (uint)*(byte *)(param_2 + iVar6) +
                    uVar7 * *(byte *)(param_2 + iVar6 + param_3);
LAB_00292536:
            *puVar3 = (char)((iVar6 << (param_11 & 0xff)) + param_12 >> (uVar4 & 0xff));
          }
          else {
            if ((int)uVar10 < 0) {
              uVar10 = 0;
            }
            else if ((int)uVar12 <= (int)uVar10) {
              uVar10 = uVar12;
            }
            if (-1 < (int)uVar9) {
              uVar7 = uVar11;
              if ((int)uVar9 <= (int)uVar11) {
                uVar7 = uVar9;
              }
              uVar10 = param_3 * uVar7 + uVar10;
            }
            *puVar3 = *(undefined1 *)(param_2 + uVar10);
          }
          puVar3 = puVar3 + 1;
          local_4c = local_4c + param_7;
          iVar1 = iVar1 + param_9;
        } while (puVar14 != puVar3);
        puVar14 = puVar14 + param_3;
        param_5 = param_5 + param_8;
        local_2c = local_2c + 1;
        param_6 = param_6 + param_10;
        if (param_4 == local_2c) {
          return;
        }
      } while( true );
    }
    puVar14 = (undefined1 *)(param_1 + 8);
    local_38 = 0;
    do {
      puVar3 = puVar14 + -8;
      iVar1 = param_5;
      iVar6 = param_6;
      do {
        uVar9 = uVar13 & iVar6 >> 0x10;
        uVar10 = (iVar1 >> 0x10) >> (param_11 & 0xff);
        uVar7 = (iVar6 >> 0x10) >> (param_11 & 0xff);
        if (uVar10 < uVar12) {
          uVar2 = uVar13 & iVar1 >> 0x10;
          if (uVar11 <= uVar7) {
            if (-1 < (int)uVar7) {
              if ((int)uVar7 < (int)uVar11) {
                uVar10 = uVar10 + uVar7;
              }
              else {
                uVar10 = uVar10 + uVar11;
              }
            }
            iVar5 = uVar2 * *(byte *)(param_2 + uVar10 + 1) +
                    (iVar8 - uVar2) * (uint)*(byte *)(param_2 + uVar10);
            goto LAB_002923d6;
          }
          iVar5 = param_2 + uVar7 + uVar10;
          uVar15 = (uint)*(byte *)(iVar5 + 1);
          *puVar3 = (char)((int)(uVar9 * (uVar2 * *(byte *)(iVar5 + 2) + (iVar8 - uVar2) * uVar15) +
                                 (iVar8 - uVar9) *
                                 (uVar2 * uVar15 +
                                 (iVar8 - uVar2) * (uint)*(byte *)(param_2 + uVar7 + uVar10)) +
                                param_12) >> (uVar4 & 0xff));
        }
        else if (uVar7 < uVar11) {
          if ((int)uVar10 < 0) {
            uVar10 = 0;
          }
          else if ((int)uVar12 <= (int)uVar10) {
            uVar10 = uVar12;
          }
          iVar5 = uVar9 * *(byte *)(param_2 + uVar10 + uVar7 + 1) +
                  (iVar8 - uVar9) * (uint)*(byte *)(param_2 + uVar10 + uVar7);
LAB_002923d6:
          *puVar3 = (char)((iVar5 << (param_11 & 0xff)) + param_12 >> (uVar4 & 0xff));
        }
        else {
          if ((int)uVar10 < 0) {
            uVar10 = 0;
          }
          else if ((int)uVar12 <= (int)uVar10) {
            uVar10 = uVar12;
          }
          if (-1 < (int)uVar7) {
            if ((int)uVar7 < (int)uVar11) {
              uVar10 = uVar10 + uVar7;
            }
            else {
              uVar10 = uVar10 + uVar11;
            }
          }
          *puVar3 = *(undefined1 *)(param_2 + uVar10);
        }
        puVar3 = puVar3 + 1;
        iVar1 = iVar1 + param_7;
        iVar6 = iVar6 + param_9;
      } while (puVar14 != puVar3);
      puVar14 = puVar14 + 1;
      param_5 = param_5 + param_8;
      local_38 = local_38 + 1;
      param_6 = param_6 + param_10;
    } while (param_4 != local_38);
  }
  return;
}
