// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00141660，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001418c0
// 地址：0x1418c0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x00141a4c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

uint FUN_001418c0(undefined8 *param_1,ulonglong *param_2,uint param_3,uint param_4)

{
  ulonglong *puVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined4 extraout_s6;
  ulonglong uVar7;
  undefined4 extraout_s7;
  undefined8 uVar8;
  undefined8 extraout_d4;
  undefined8 uVar9;
  undefined8 extraout_d5;
  undefined8 uVar10;
  undefined8 extraout_d6;
  undefined8 uVar11;
  undefined8 extraout_d7;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  ulonglong uVar29;

  uVar3 = *param_1;
  uVar6 = param_1[1];
  uVar8 = param_1[2];
  uVar10 = param_1[3];
  uVar12 = param_1[4];
  uVar5 = param_1[5];
  uVar7 = param_1[6];
  uVar9 = param_1[7];
  uVar11 = param_1[8];
  uVar13 = param_1[9];
  uVar14 = param_1[10];
  uVar16 = param_1[0xb];
  uVar18 = param_1[0xc];
  uVar20 = param_1[0xd];
  uVar22 = param_1[0xe];
  uVar15 = param_1[0xf];
  uVar17 = param_1[0x10];
  uVar19 = param_1[0x11];
  uVar21 = param_1[0x12];
  uVar23 = param_1[0x13];
  uVar24 = param_1[0x14];
  uVar25 = param_1[0x15];
  uVar26 = param_1[0x16];
  uVar27 = param_1[0x17];
  uVar28 = param_1[0x18];
  while( true ) {
    if (param_3 < param_4) break;
    puVar1 = param_2 + 1;
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    uVar2 = (uint)uVar3 ^ (uint)*param_2;
    if (0xf < param_4) {
      uVar29 = *puVar1;
      puVar1 = param_2 + 2;
      uVar6 = uVar6 ^ uVar29;
      if (param_4 != 0x10) {
        puVar1 = param_2 + 3;
        if (0x1f < param_4) {
          puVar1 = param_2 + 4;
          if (param_4 != 0x20) {
            uVar29 = *puVar1;
            puVar1 = param_2 + 5;
            uVar12 = uVar12 ^ uVar29;
            if (0x2f < param_4) {
              uVar29 = *puVar1;
              puVar1 = param_2 + 6;
              uVar5 = uVar5 ^ uVar29;
              if (param_4 != 0x30) {
                uVar29 = *puVar1;
                puVar1 = param_2 + 7;
                uVar7 = uVar7 ^ uVar29;
                if (0x3f < param_4) {
                  puVar1 = param_2 + 8;
                  if (param_4 != 0x40) {
                    puVar1 = param_2 + 9;
                    if (0x4f < param_4) {
                      uVar29 = *puVar1;
                      puVar1 = param_2 + 10;
                      uVar13 = uVar13 ^ uVar29;
                      if (param_4 != 0x50) {
                        uVar29 = *puVar1;
                        puVar1 = param_2 + 0xb;
                        uVar14 = uVar14 ^ uVar29;
                        if (0x5f < param_4) {
                          uVar29 = *puVar1;
                          puVar1 = param_2 + 0xc;
                          uVar16 = uVar16 ^ uVar29;
                          if (param_4 != 0x60) {
                            uVar29 = *puVar1;
                            puVar1 = param_2 + 0xd;
                            uVar18 = uVar18 ^ uVar29;
                            if (0x6f < param_4) {
                              uVar29 = *puVar1;
                              puVar1 = param_2 + 0xe;
                              uVar20 = uVar20 ^ uVar29;
                              if (param_4 != 0x70) {
                                uVar29 = *puVar1;
                                puVar1 = param_2 + 0xf;
                                uVar22 = uVar22 ^ uVar29;
                                if (0x7f < param_4) {
                                  uVar29 = *puVar1;
                                  puVar1 = param_2 + 0x10;
                                  uVar15 = uVar15 ^ uVar29;
                                  if (param_4 != 0x80) {
                                    uVar29 = *puVar1;
                                    puVar1 = param_2 + 0x11;
                                    uVar17 = uVar17 ^ uVar29;
                                    if (0x8f < param_4) {
                                      uVar29 = *puVar1;
                                      puVar1 = param_2 + 0x12;
                                      uVar19 = uVar19 ^ uVar29;
                                      if (param_4 != 0x90) {
                                        uVar29 = *puVar1;
                                        puVar1 = param_2 + 0x13;
                                        uVar21 = uVar21 ^ uVar29;
                                        if (0x9f < param_4) {
                                          uVar29 = *puVar1;
                                          puVar1 = param_2 + 0x14;
                                          uVar23 = uVar23 ^ uVar29;
                                          if (param_4 != 0xa0) {
                                            uVar29 = *puVar1;
                                            puVar1 = param_2 + 0x15;
                                            uVar24 = uVar24 ^ uVar29;
                                            if (0xaf < param_4) {
                                              uVar29 = *puVar1;
                                              puVar1 = param_2 + 0x16;
                                              uVar25 = uVar25 ^ uVar29;
                                              if (param_4 != 0xb0) {
                                                uVar29 = *puVar1;
                                                puVar1 = param_2 + 0x17;
                                                uVar26 = uVar26 ^ uVar29;
                                                if (0xbf < param_4) {
                                                  uVar29 = *puVar1;
                                                  puVar1 = param_2 + 0x18;
                                                  uVar27 = uVar27 ^ uVar29;
                                                  if (param_4 != 0xc0) {
                                                    uVar29 = *puVar1;
                                                    puVar1 = param_2 + 0x19;
                                                    uVar28 = uVar28 ^ uVar29;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    param_1 = (undefined8 *)
              FUN_00141660(uVar2,uVar4,(int)uVar5,(int)(uVar5 >> 0x20),(int)uVar6,
                           (int)(uVar6 >> 0x20),(int)uVar7);
    uVar7 = CONCAT44(extraout_s7,extraout_s6);
    uVar3 = CONCAT44(uVar4,uVar2);
    param_2 = puVar1;
    param_3 = param_3 - param_4;
    uVar8 = extraout_d4;
    uVar9 = extraout_d5;
    uVar10 = extraout_d6;
    uVar11 = extraout_d7;
  }
  *param_1 = uVar3;
  param_1[1] = uVar6;
  param_1[2] = uVar8;
  param_1[3] = uVar10;
  param_1[4] = uVar12;
  param_1[5] = uVar5;
  param_1[6] = uVar7;
  param_1[7] = uVar9;
  param_1[8] = uVar11;
  param_1[9] = uVar13;
  param_1[10] = uVar14;
  param_1[0xb] = uVar16;
  param_1[0xc] = uVar18;
  param_1[0xd] = uVar20;
  param_1[0xe] = uVar22;
  param_1[0xf] = uVar15;
  param_1[0x10] = uVar17;
  param_1[0x11] = uVar19;
  param_1[0x12] = uVar21;
  param_1[0x13] = uVar23;
  param_1[0x14] = uVar24;
  param_1[0x15] = uVar25;
  param_1[0x16] = uVar26;
  param_1[0x17] = uVar27;
  param_1[0x18] = uVar28;
  return param_3;
}
