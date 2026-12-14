// 功能：实现 CRYPTO_cfb128_encrypt：转换、编码或序列化数据；操作全局量 LAB_00119892、LAB_00119894，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CRYPTO_cfb128_encrypt
// 地址：0x1197ec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CRYPTO_cfb128_encrypt
               (byte *param_1,byte *param_2,uint param_3,undefined4 param_4,byte *param_5,
               uint *param_6,int param_7,code *param_8)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  uint local_3c;
  byte *local_30;
  byte *local_2c;

  local_3c = *param_6;
  if (param_7 == 0) {
    pbVar9 = param_1;
    pbVar10 = param_2;
    if (param_3 != 0 && local_3c != 0) {
      do {
        uVar5 = local_3c + 1;
        param_1 = pbVar9 + 1;
        bVar1 = *pbVar9;
        param_3 = param_3 - 1;
        param_2 = pbVar10 + 1;
        *pbVar10 = param_5[local_3c] ^ bVar1;
        param_5[local_3c] = bVar1;
        local_3c = uVar5 & 0xf;
        pbVar9 = param_1;
        pbVar10 = param_2;
      } while (param_3 != 0 && (uVar5 & 0xf) != 0);
    }
    if ((((uint)param_2 | (uint)param_1 | (uint)param_5) & 3) != 0) {
      if (param_3 != 0) {
        param_2 = param_2 + -1;
        pbVar9 = param_1 + -1;
        do {
          if (local_3c == 0) {
            (*param_8)(param_5,param_5,param_4);
            pbVar9 = pbVar9 + 1;
            bVar1 = *pbVar9;
            local_3c = 1;
            param_2 = param_2 + 1;
            *param_2 = *param_5 ^ bVar1;
            *param_5 = bVar1;
            if (param_1 + (param_3 - 1) == pbVar9) goto LAB_00119892;
          }
          pbVar9 = pbVar9 + 1;
          bVar1 = *pbVar9;
          param_2 = param_2 + 1;
          *param_2 = param_5[local_3c] ^ bVar1;
          param_5[local_3c] = bVar1;
          local_3c = local_3c + 1 & 0xf;
        } while (pbVar9 != param_1 + (param_3 - 1));
      }
      goto LAB_00119894;
    }
    if (param_3 < 0x10) {
      local_30 = param_1;
    }
    else {
      iVar7 = (param_3 - 0x10 & 0xfffffff0) + 0x10;
      local_30 = param_1 + iVar7;
      pbVar9 = param_2;
      do {
        (*param_8)(param_5,param_5,param_4);
        uVar11 = local_3c + 4;
        uVar5 = local_3c + 8;
        uVar4 = local_3c + 0xc;
        if (local_3c < 0x10) {
          uVar6 = *(uint *)(param_1 + local_3c);
          *(uint *)(pbVar9 + local_3c) = *(uint *)(param_5 + local_3c) ^ uVar6;
          *(uint *)(param_5 + local_3c) = uVar6;
          if (uVar11 < 0x10) {
            uVar6 = *(uint *)(param_1 + uVar11);
            *(uint *)(pbVar9 + uVar11) = *(uint *)(param_5 + uVar11) ^ uVar6;
            *(uint *)(param_5 + uVar11) = uVar6;
            if (uVar5 < 0x10) {
              uVar11 = *(uint *)(param_1 + uVar5);
              *(uint *)(pbVar9 + uVar5) = *(uint *)(param_5 + uVar5) ^ uVar11;
              *(uint *)(param_5 + uVar5) = uVar11;
              if (uVar4 < 0x10) {
                uVar5 = *(uint *)(param_1 + uVar4);
                *(uint *)(pbVar9 + uVar4) = *(uint *)(param_5 + uVar4) ^ uVar5;
                *(uint *)(param_5 + uVar4) = uVar5;
              }
            }
          }
        }
        param_1 = param_1 + 0x10;
        pbVar9 = pbVar9 + 0x10;
        local_3c = 0;
      } while (param_1 != local_30);
      param_3 = param_3 & 0xf;
      param_2 = param_2 + iVar7;
      local_3c = 0;
    }
    if (param_3 == 0) goto LAB_00119b28;
    (*param_8)(param_5,param_5,param_4);
    iVar7 = local_3c + 1;
    bVar1 = local_30[local_3c];
    param_2[local_3c] = param_5[local_3c] ^ bVar1;
    param_5[local_3c] = bVar1;
    if (param_3 != 1) {
      bVar1 = local_30[iVar7];
      iVar8 = local_3c + 2;
      param_2[iVar7] = param_5[iVar7] ^ bVar1;
      param_5[iVar7] = bVar1;
      if (param_3 != 2) {
        bVar1 = local_30[iVar8];
        iVar7 = local_3c + 3;
        param_2[iVar8] = param_5[iVar8] ^ bVar1;
        param_5[iVar8] = bVar1;
        if (param_3 != 3) {
          bVar1 = local_30[iVar7];
          iVar8 = local_3c + 4;
          param_2[iVar7] = param_5[iVar7] ^ bVar1;
          param_5[iVar7] = bVar1;
          if (param_3 != 4) {
            bVar1 = local_30[iVar8];
            iVar7 = local_3c + 5;
            param_2[iVar8] = param_5[iVar8] ^ bVar1;
            param_5[iVar8] = bVar1;
            if (param_3 != 5) {
              bVar1 = local_30[iVar7];
              iVar8 = local_3c + 6;
              param_2[iVar7] = param_5[iVar7] ^ bVar1;
              param_5[iVar7] = bVar1;
              if (param_3 != 6) {
                bVar1 = local_30[iVar8];
                iVar7 = local_3c + 7;
                param_2[iVar8] = param_5[iVar8] ^ bVar1;
                param_5[iVar8] = bVar1;
                if (param_3 != 7) {
                  bVar1 = local_30[iVar7];
                  iVar8 = local_3c + 8;
                  param_2[iVar7] = param_5[iVar7] ^ bVar1;
                  param_5[iVar7] = bVar1;
                  if (param_3 != 8) {
                    bVar1 = local_30[iVar8];
                    iVar7 = local_3c + 9;
                    param_2[iVar8] = param_5[iVar8] ^ bVar1;
                    param_5[iVar8] = bVar1;
                    if (param_3 != 9) {
                      bVar1 = local_30[iVar7];
                      iVar8 = local_3c + 10;
                      param_2[iVar7] = param_5[iVar7] ^ bVar1;
                      param_5[iVar7] = bVar1;
                      if (param_3 != 10) {
                        bVar1 = local_30[iVar8];
                        iVar7 = local_3c + 0xb;
                        param_2[iVar8] = param_5[iVar8] ^ bVar1;
                        param_5[iVar8] = bVar1;
                        if (param_3 != 0xb) {
                          bVar1 = local_30[iVar7];
                          iVar8 = local_3c + 0xc;
                          param_2[iVar7] = param_5[iVar7] ^ bVar1;
                          param_5[iVar7] = bVar1;
                          if (param_3 != 0xc) {
                            bVar1 = local_30[iVar8];
                            iVar7 = local_3c + 0xd;
                            param_2[iVar8] = param_5[iVar8] ^ bVar1;
                            param_5[iVar8] = bVar1;
                            if (param_3 != 0xd) {
                              bVar1 = local_30[iVar7];
                              iVar8 = local_3c + 0xe;
                              param_2[iVar7] = param_5[iVar7] ^ bVar1;
                              param_5[iVar7] = bVar1;
                              if (param_3 != 0xe) {
                                bVar1 = local_30[iVar8];
                                param_2[iVar8] = param_5[iVar8] ^ bVar1;
                                param_5[iVar8] = bVar1;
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
  else {
    pbVar9 = param_1;
    pbVar10 = param_2;
    if (local_3c != 0 && param_3 != 0) {
      do {
        uVar5 = local_3c + 1;
        bVar1 = param_5[local_3c];
        param_1 = pbVar9 + 1;
        bVar2 = *pbVar9;
        param_3 = param_3 - 1;
        param_5[local_3c] = bVar1 ^ bVar2;
        local_3c = uVar5 & 0xf;
        param_2 = pbVar10 + 1;
        *pbVar10 = bVar1 ^ bVar2;
        pbVar9 = param_1;
        pbVar10 = param_2;
      } while (param_3 != 0 && (uVar5 & 0xf) != 0);
    }
    if ((((uint)param_2 | (uint)param_1 | (uint)param_5) & 3) != 0) {
      if (param_3 != 0) {
        param_2 = param_2 + -1;
        pbVar9 = param_1 + -1;
        do {
          if (local_3c == 0) {
            (*param_8)(param_5,param_5,param_4);
            pbVar9 = pbVar9 + 1;
            bVar2 = *pbVar9;
            bVar1 = *param_5;
            local_3c = 1;
            *param_5 = bVar2 ^ bVar1;
            param_2 = param_2 + 1;
            *param_2 = bVar2 ^ bVar1;
            if (param_1 + (param_3 - 1) == pbVar9) goto LAB_00119892;
          }
          pbVar9 = pbVar9 + 1;
          bVar2 = *pbVar9;
          bVar1 = param_5[local_3c];
          param_5[local_3c] = bVar1 ^ bVar2;
          local_3c = local_3c + 1 & 0xf;
          param_2 = param_2 + 1;
          *param_2 = bVar1 ^ bVar2;
        } while (pbVar9 != param_1 + (param_3 - 1));
      }
      goto LAB_00119894;
    }
    if (param_3 < 0x10) {
      local_2c = param_1;
    }
    else {
      iVar7 = (param_3 - 0x10 & 0xfffffff0) + 0x10;
      local_2c = param_1 + iVar7;
      pbVar9 = param_2;
      do {
        uVar4 = local_3c + 0xc;
        (*param_8)(param_5,param_5,param_4);
        uVar11 = local_3c + 4;
        uVar5 = local_3c + 8;
        if (local_3c < 0x10) {
          uVar3 = *(uint *)(param_1 + local_3c);
          uVar6 = *(uint *)(param_5 + local_3c);
          *(uint *)(param_5 + local_3c) = uVar3 ^ uVar6;
          *(uint *)(pbVar9 + local_3c) = uVar3 ^ uVar6;
          if (uVar11 < 0x10) {
            uVar6 = *(uint *)(param_1 + uVar11);
            uVar3 = *(uint *)(param_5 + uVar11);
            *(uint *)(param_5 + uVar11) = uVar6 ^ uVar3;
            *(uint *)(pbVar9 + uVar11) = uVar6 ^ uVar3;
            if (uVar5 < 0x10) {
              uVar6 = *(uint *)(param_1 + uVar5);
              uVar11 = *(uint *)(param_5 + uVar5);
              *(uint *)(param_5 + uVar5) = uVar6 ^ uVar11;
              *(uint *)(pbVar9 + uVar5) = uVar6 ^ uVar11;
              if (uVar4 < 0x10) {
                uVar11 = *(uint *)(param_1 + uVar4);
                uVar5 = *(uint *)(param_5 + uVar4);
                *(uint *)(param_5 + uVar4) = uVar11 ^ uVar5;
                *(uint *)(pbVar9 + uVar4) = uVar11 ^ uVar5;
              }
            }
          }
        }
        param_1 = param_1 + 0x10;
        pbVar9 = pbVar9 + 0x10;
        local_3c = 0;
      } while (param_1 != local_2c);
      param_3 = param_3 & 0xf;
      param_2 = param_2 + iVar7;
      local_3c = 0;
    }
    if (param_3 == 0) goto LAB_00119b28;
    (*param_8)(param_5,param_5,param_4);
    iVar7 = local_3c + 1;
    bVar1 = param_5[local_3c];
    bVar2 = local_2c[local_3c];
    param_5[local_3c] = bVar2 ^ bVar1;
    param_2[local_3c] = bVar2 ^ bVar1;
    if (param_3 != 1) {
      bVar1 = local_2c[iVar7];
      bVar2 = param_5[iVar7];
      iVar8 = local_3c + 2;
      param_5[iVar7] = bVar1 ^ bVar2;
      param_2[iVar7] = bVar1 ^ bVar2;
      if (param_3 != 2) {
        bVar1 = local_2c[iVar8];
        bVar2 = param_5[iVar8];
        iVar7 = local_3c + 3;
        param_5[iVar8] = bVar1 ^ bVar2;
        param_2[iVar8] = bVar1 ^ bVar2;
        if (param_3 != 3) {
          bVar1 = local_2c[iVar7];
          bVar2 = param_5[iVar7];
          iVar8 = local_3c + 4;
          param_5[iVar7] = bVar1 ^ bVar2;
          param_2[iVar7] = bVar1 ^ bVar2;
          if (param_3 != 4) {
            bVar1 = local_2c[iVar8];
            bVar2 = param_5[iVar8];
            iVar7 = local_3c + 5;
            param_5[iVar8] = bVar1 ^ bVar2;
            param_2[iVar8] = bVar1 ^ bVar2;
            if (param_3 != 5) {
              bVar1 = local_2c[iVar7];
              bVar2 = param_5[iVar7];
              iVar8 = local_3c + 6;
              param_5[iVar7] = bVar1 ^ bVar2;
              param_2[iVar7] = bVar1 ^ bVar2;
              if (param_3 != 6) {
                bVar1 = local_2c[iVar8];
                bVar2 = param_5[iVar8];
                iVar7 = local_3c + 7;
                param_5[iVar8] = bVar1 ^ bVar2;
                param_2[iVar8] = bVar1 ^ bVar2;
                if (param_3 != 7) {
                  bVar1 = local_2c[iVar7];
                  bVar2 = param_5[iVar7];
                  iVar8 = local_3c + 8;
                  param_5[iVar7] = bVar1 ^ bVar2;
                  param_2[iVar7] = bVar1 ^ bVar2;
                  if (param_3 != 8) {
                    bVar1 = local_2c[iVar8];
                    bVar2 = param_5[iVar8];
                    iVar7 = local_3c + 9;
                    param_5[iVar8] = bVar1 ^ bVar2;
                    param_2[iVar8] = bVar1 ^ bVar2;
                    if (param_3 != 9) {
                      bVar1 = local_2c[iVar7];
                      bVar2 = param_5[iVar7];
                      iVar8 = local_3c + 10;
                      param_5[iVar7] = bVar1 ^ bVar2;
                      param_2[iVar7] = bVar1 ^ bVar2;
                      if (param_3 != 10) {
                        bVar1 = local_2c[iVar8];
                        bVar2 = param_5[iVar8];
                        iVar7 = local_3c + 0xb;
                        param_5[iVar8] = bVar1 ^ bVar2;
                        param_2[iVar8] = bVar1 ^ bVar2;
                        if (param_3 != 0xb) {
                          bVar1 = local_2c[iVar7];
                          bVar2 = param_5[iVar7];
                          iVar8 = local_3c + 0xc;
                          param_5[iVar7] = bVar1 ^ bVar2;
                          param_2[iVar7] = bVar1 ^ bVar2;
                          if (param_3 != 0xc) {
                            bVar1 = local_2c[iVar8];
                            bVar2 = param_5[iVar8];
                            iVar7 = local_3c + 0xd;
                            param_5[iVar8] = bVar1 ^ bVar2;
                            param_2[iVar8] = bVar1 ^ bVar2;
                            if (param_3 != 0xd) {
                              bVar1 = local_2c[iVar7];
                              bVar2 = param_5[iVar7];
                              iVar8 = local_3c + 0xe;
                              param_5[iVar7] = bVar1 ^ bVar2;
                              param_2[iVar7] = bVar1 ^ bVar2;
                              if (param_3 != 0xe) {
                                bVar1 = local_2c[iVar8];
                                bVar2 = param_5[iVar8];
                                param_5[iVar8] = bVar1 ^ bVar2;
                                param_2[iVar8] = bVar1 ^ bVar2;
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
  local_3c = local_3c + param_3;
LAB_00119b28:
  *param_6 = local_3c;
  return;
LAB_00119892:
  local_3c = 1;
LAB_00119894:
  *param_6 = local_3c;
  return;
}
