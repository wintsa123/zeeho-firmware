// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _lzo1c_store_run，操作全局量 LAB_00016722、LAB_000167d6，根据条件分支处理，包含循环遍历。
// 名称：FUN_000166f8
// 地址：0x166f8
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000166f8(byte *param_1,int param_2,byte *param_3,int *param_4,int param_5)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint uVar14;
  byte *pbVar15;
  uint local_34;
  byte *local_30;
  byte *local_2c;

  pbVar15 = param_1 + param_2 + -9;
  pbVar7 = param_1 + param_2;
  pbVar3 = param_3;
  pbVar12 = param_1;
  pbVar11 = param_1 + 1;
  local_30 = pbVar15;
  local_2c = param_3 + 1;
LAB_00016722:
  do {
    uVar14 = (uint)pbVar11[3];
    uVar10 = (uint)*pbVar11 ^ ((uint)pbVar11[1] ^ ((uint)pbVar11[2] ^ uVar14 << 6) << 5) << 5;
    uVar8 = uVar10 * 0x42000 >> 0x12;
    pbVar13 = *(byte **)(param_5 + uVar8 * 4);
    puVar9 = (undefined4 *)(param_5 + uVar8 * 4);
    if (param_1 <= pbVar13) {
      uVar8 = (int)pbVar11 - (int)pbVar13;
      local_34 = uVar8 - 1;
      if (local_34 < 0x3fff) {
        if ((uVar8 < 0x2001) || (pbVar13[3] == uVar14)) {
LAB_000167d6:
          if (((uint)*pbVar13 == (uint)*pbVar11) &&
             (((uint)pbVar13[1] == (uint)pbVar11[1] && ((uint)pbVar13[2] == (uint)pbVar11[2])))) {
            *puVar9 = pbVar11;
            pbVar4 = pbVar3;
            pbVar5 = pbVar12;
            if (pbVar11 != pbVar12) {
              if (pbVar11 == local_30) {
                pbVar3[-2] = pbVar3[-2] & 0x1f;
                pbVar5 = pbVar12 + 1;
                local_30 = pbVar11 + 4;
                pbVar4 = pbVar3 + 1;
                *pbVar3 = *pbVar12;
              }
              else {
                uVar10 = (int)pbVar11 - (int)pbVar12;
                bVar1 = (byte)uVar10;
                pbVar5 = pbVar11;
                if (uVar10 < 0x20) {
                  if ((uVar10 < 4) && (pbVar3 == local_2c)) {
                    local_2c[-2] = local_2c[-2] | bVar1 * '@';
                  }
                  else {
                    pbVar4 = pbVar3 + 1;
                    *pbVar3 = bVar1;
                  }
                  pbVar3 = pbVar4 + -1;
                  do {
                    pbVar6 = pbVar12 + 1;
                    pbVar3 = pbVar3 + 1;
                    *pbVar3 = *pbVar12;
                    pbVar12 = pbVar6;
                  } while (pbVar11 != pbVar6);
                }
                else {
                  if (0x117 < uVar10) {
                    pbVar4 = (byte *)_lzo1c_store_run();
                    goto LAB_00016806;
                  }
                  pbVar4 = pbVar3 + 2;
                  *pbVar3 = 0;
                  pbVar3 = pbVar3 + 1;
                  *pbVar3 = bVar1 - 0x20;
                  do {
                    pbVar6 = pbVar12 + 1;
                    pbVar3 = pbVar3 + 1;
                    *pbVar3 = *pbVar12;
                    pbVar12 = pbVar6;
                  } while (pbVar11 != pbVar6);
                }
                local_30 = pbVar11 + 4;
                pbVar4 = pbVar4 + uVar10;
              }
            }
LAB_00016806:
            if (pbVar13[3] == pbVar11[3]) {
              if (pbVar13[4] == pbVar11[4]) {
                if (pbVar13[5] == pbVar11[5]) {
                  if (pbVar13[6] == pbVar11[6]) {
                    if (pbVar13[7] == pbVar11[7]) {
                      pbVar3 = pbVar11 + 9;
                      if (pbVar13[8] == pbVar11[8]) {
                        pbVar13 = pbVar13 + 8;
                        do {
                          pbVar12 = pbVar3;
                          if (pbVar7 <= pbVar12) break;
                          pbVar13 = pbVar13 + 1;
                          pbVar3 = pbVar12 + 1;
                        } while (*pbVar13 == *pbVar12);
                        uVar10 = (int)pbVar12 - (int)pbVar5;
                        if (uVar10 < 0x23) {
                          *pbVar4 = (char)uVar10 - 3U | 0x20;
                        }
                        else {
                          *pbVar4 = 0x20;
                          for (uVar10 = uVar10 - 0x22; pbVar4 = pbVar4 + 1, 0xff < uVar10;
                              uVar10 = uVar10 - 0xff) {
                            *pbVar4 = 0;
                          }
                          *pbVar4 = (byte)uVar10;
                        }
                        pbVar3 = pbVar4 + 3;
                        pbVar4[1] = (byte)uVar8 & 0x3f;
                        pbVar4[2] = (byte)(uVar8 >> 6);
                        if (pbVar15 <= pbVar12) goto LAB_00016776;
                        *(byte **)(param_5 +
                                  (((uint)pbVar5[1] ^
                                   ((uint)pbVar5[2] ^ ((uint)pbVar5[3] ^ (uint)pbVar5[4] << 6) << 5)
                                   << 5) * 0x42000 >> 0x12) * 4) = pbVar5 + 1;
                        pbVar11 = pbVar12;
                        local_2c = pbVar3;
                        goto LAB_00016722;
                      }
                    }
                    else {
                      pbVar3 = pbVar11 + 8;
                    }
                  }
                  else {
                    pbVar3 = pbVar11 + 7;
                  }
                }
                else {
                  pbVar3 = pbVar11 + 6;
                }
              }
              else {
                pbVar3 = pbVar11 + 5;
              }
            }
            else {
              pbVar3 = pbVar11 + 4;
            }
            pbVar12 = pbVar3 + -1;
            cVar2 = (char)pbVar12 - (char)pbVar5;
            if (uVar8 < 0x2001) {
              pbVar3 = pbVar4 + 2;
              *pbVar4 = (byte)local_34 & 0x1f | (cVar2 + -1) * ' ';
              pbVar4[1] = (byte)(local_34 >> 5);
            }
            else {
              pbVar3 = pbVar4 + 3;
              *pbVar4 = cVar2 - 3U | 0x20;
              pbVar4[1] = (byte)uVar8 & 0x3f;
              pbVar4[2] = (byte)(uVar8 >> 6);
              local_2c = pbVar3;
            }
            if (pbVar15 <= pbVar12) goto LAB_00016776;
            *(byte **)(param_5 +
                      (((uint)pbVar5[1] ^
                       ((uint)pbVar5[2] ^ ((uint)pbVar5[3] ^ (uint)pbVar5[4] << 6) << 5) << 5) *
                       0x42000 >> 0x12) * 4) = pbVar5 + 1;
            pbVar11 = pbVar12;
            goto LAB_00016722;
          }
        }
        else {
          uVar8 = uVar10 * 0x21 >> 5 & 0x7ff ^ 0x201f;
          pbVar13 = *(byte **)(param_5 + uVar8 * 4);
          puVar9 = (undefined4 *)(param_5 + uVar8 * 4);
          if (param_1 <= pbVar13) {
            uVar8 = (int)pbVar11 - (int)pbVar13;
            local_34 = uVar8 - 1;
            if ((local_34 < 0x3fff) && ((uVar8 < 0x2001 || (pbVar13[3] == uVar14))))
            goto LAB_000167d6;
          }
        }
      }
    }
    *puVar9 = pbVar11;
    pbVar11 = pbVar11 + 1;
    if (pbVar15 <= pbVar11) {
LAB_00016776:
      if (pbVar12 != pbVar7) {
        pbVar3 = (byte *)_lzo1c_store_run(pbVar3,pbVar12,(int)pbVar7 - (int)pbVar12);
      }
      *param_4 = (int)pbVar3 - (int)param_3;
      return 0;
    }
  } while( true );
}
