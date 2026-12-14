// 功能：实现 CRYPTO_ofb128_encrypt：转换、编码或序列化数据；操作全局量 LAB_0022d01c、LAB_0022d010，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CRYPTO_ofb128_encrypt
// 地址：0x22cdb8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_ofb128_encrypt
               (byte *param_1,byte *param_2,uint param_3,undefined4 param_4,byte *param_5,
               uint *param_6,code *param_7)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  uint *puVar12;

  uVar8 = *param_6;
  pbVar10 = param_1;
  pbVar6 = param_2;
  if (uVar8 != 0 && param_3 != 0) {
    do {
      uVar3 = uVar8 + 1;
      pbVar1 = param_5 + uVar8;
      param_1 = pbVar10 + 1;
      param_3 = param_3 - 1;
      uVar8 = uVar3 & 0xf;
      param_2 = pbVar6 + 1;
      *pbVar6 = *pbVar1 ^ *pbVar10;
      pbVar10 = param_1;
      pbVar6 = param_2;
    } while (param_3 != 0 && (uVar3 & 0xf) != 0);
  }
  if ((((uint)param_5 | (uint)param_2 | (uint)param_1) & 3) != 0) {
    if (param_3 != 0) {
      param_2 = param_2 + -1;
      pbVar10 = param_1 + -1;
      do {
        if (uVar8 == 0) {
          (*param_7)(param_5,param_5,param_4);
          pbVar10 = pbVar10 + 1;
          uVar8 = 1;
          param_2 = param_2 + 1;
          *param_2 = *pbVar10 ^ *param_5;
          if (pbVar10 == param_1 + (param_3 - 1)) {
            *param_6 = 1;
            return;
          }
        }
        pbVar10 = pbVar10 + 1;
        pbVar6 = param_5 + uVar8;
        uVar8 = uVar8 + 1 & 0xf;
        param_2 = param_2 + 1;
        *param_2 = *pbVar6 ^ *pbVar10;
      } while (pbVar10 != param_1 + (param_3 - 1));
    }
    *param_6 = uVar8;
    return;
  }
  if (0xf < param_3) {
    iVar5 = (param_3 - 0x10 & 0xfffffff0) + 0x10;
    pbVar6 = param_1 + iVar5;
    pbVar10 = param_2;
    do {
      (*param_7)(param_5,param_5,param_4);
      uVar11 = uVar8 + 4;
      uVar7 = uVar8 + 8;
      uVar3 = uVar8 + 0xc;
      if ((((uVar8 < 0x10) &&
           (*(uint *)(pbVar10 + uVar8) = *(uint *)(param_1 + uVar8) ^ *(uint *)(param_5 + uVar8),
           uVar11 < 0x10)) &&
          (*(uint *)(pbVar10 + uVar11) = *(uint *)(param_1 + uVar11) ^ *(uint *)(param_5 + uVar11),
          uVar7 < 0x10)) &&
         (*(uint *)(pbVar10 + uVar7) = *(uint *)(param_1 + uVar7) ^ *(uint *)(param_5 + uVar7),
         uVar3 < 0x10)) {
        *(uint *)(pbVar10 + uVar3) = *(uint *)(param_1 + uVar3) ^ *(uint *)(param_5 + uVar3);
      }
      param_1 = param_1 + 0x10;
      pbVar10 = pbVar10 + 0x10;
      uVar8 = 0;
    } while (param_1 != pbVar6);
    param_2 = param_2 + iVar5;
    param_3 = param_3 & 0xf;
    uVar8 = 0;
  }
  if (param_3 == 0) goto LAB_0022d01c;
  (*param_7)(param_5,param_5,param_4);
  iVar5 = uVar8 + 4;
  pbVar10 = param_2 + uVar8;
  pbVar6 = param_1 + uVar8;
  uVar3 = param_3 - 1;
  if (param_3 < 9 ||
      (param_5 + uVar8 < param_2 + iVar5 && pbVar10 < param_5 + iVar5 ||
      pbVar6 < param_2 + iVar5 && pbVar10 < param_1 + iVar5)) {
    iVar9 = uVar8 + 1;
    param_2[uVar8] = param_1[uVar8] ^ param_5[uVar8];
    if (uVar3 != 0) {
      iVar2 = uVar8 + 2;
      param_2[iVar9] = param_1[iVar9] ^ param_5[iVar9];
      if (param_3 != 2) {
        iVar9 = uVar8 + 3;
        param_2[iVar2] = param_1[iVar2] ^ param_5[iVar2];
        if ((param_3 != 3) && (param_2[iVar9] = param_1[iVar9] ^ param_5[iVar9], param_3 != 4)) {
          iVar9 = uVar8 + 5;
          param_2[iVar5] = param_1[iVar5] ^ param_5[iVar5];
          if (param_3 != 5) {
            iVar5 = uVar8 + 6;
            param_2[iVar9] = param_1[iVar9] ^ param_5[iVar9];
            if (param_3 != 6) {
              iVar9 = uVar8 + 7;
              param_2[iVar5] = param_1[iVar5] ^ param_5[iVar5];
              if (param_3 != 7) {
                iVar5 = uVar8 + 8;
                param_2[iVar9] = param_1[iVar9] ^ param_5[iVar9];
                if (param_3 != 8) {
                  iVar9 = uVar8 + 9;
                  param_2[iVar5] = param_1[iVar5] ^ param_5[iVar5];
                  if (param_3 != 9) {
                    iVar5 = uVar8 + 10;
                    param_2[iVar9] = param_1[iVar9] ^ param_5[iVar9];
                    if (param_3 != 10) {
                      iVar9 = uVar8 + 0xb;
                      param_2[iVar5] = param_1[iVar5] ^ param_5[iVar5];
                      if (param_3 != 0xb) {
                        iVar5 = uVar8 + 0xc;
                        param_2[iVar9] = param_1[iVar9] ^ param_5[iVar9];
                        if (param_3 != 0xc) {
                          iVar9 = uVar8 + 0xd;
                          param_2[iVar5] = param_1[iVar5] ^ param_5[iVar5];
                          if (param_3 != 0xd) {
                            iVar5 = uVar8 + 0xe;
                            param_2[iVar9] = param_1[iVar9] ^ param_5[iVar9];
                            if (param_3 == 0xe) {
                              uVar8 = uVar8 + 0xe;
                              goto LAB_0022d01c;
                            }
                            goto LAB_0022d010;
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
    uVar7 = -(int)pbVar6 & 3;
    if (uVar3 < uVar7 + 3) {
      uVar11 = uVar8;
    }
    else {
      uVar11 = uVar8;
      if (uVar7 != 0) {
        uVar11 = uVar8 + 1;
        uVar3 = param_3 - 2;
        *pbVar10 = *pbVar6 ^ param_5[uVar8];
        if (uVar7 != 1) {
          uVar3 = param_3 - 3;
          param_2[uVar11] = param_1[uVar11] ^ param_5[uVar11];
          uVar11 = uVar8 + 2;
          if (uVar7 == 3) {
            uVar3 = param_3 - 4;
            param_2[uVar11] = param_5[uVar11] ^ param_1[uVar11];
            uVar11 = uVar8 + 3;
          }
        }
      }
      iVar5 = uVar7 + uVar8;
      uVar7 = param_3 - uVar7;
      puVar12 = (uint *)(param_5 + iVar5);
      *(uint *)(param_2 + iVar5) = *puVar12 ^ *(uint *)(param_1 + iVar5);
      if (uVar7 >> 2 != 1) {
        *(uint *)(param_2 + iVar5 + 4) = puVar12[1] ^ *(uint *)(param_1 + iVar5 + 4);
        if (uVar7 >> 2 == 3) {
          *(uint *)(param_2 + iVar5 + 8) = puVar12[2] ^ *(uint *)(param_1 + iVar5 + 8);
        }
      }
      uVar4 = uVar7 & 0xfffffffc;
      uVar3 = uVar3 - uVar4;
      uVar11 = uVar11 + uVar4;
      if (uVar7 == uVar4) goto LAB_0022d01a;
    }
    iVar5 = uVar11 + 1;
    param_2[uVar11] = param_1[uVar11] ^ param_5[uVar11];
    if (uVar3 != 0) {
      iVar9 = uVar11 + 2;
      param_2[iVar5] = param_1[iVar5] ^ param_5[iVar5];
      if (uVar3 != 1) {
        iVar5 = uVar11 + 3;
        param_2[iVar9] = param_1[iVar9] ^ param_5[iVar9];
        if (uVar3 != 2) {
          iVar9 = uVar11 + 4;
          param_2[iVar5] = param_1[iVar5] ^ param_5[iVar5];
          if (uVar3 != 3) {
            iVar5 = uVar11 + 5;
            param_2[iVar9] = param_1[iVar9] ^ param_5[iVar9];
            if (uVar3 != 4) {
LAB_0022d010:
              param_2[iVar5] = param_1[iVar5] ^ param_5[iVar5];
            }
          }
        }
      }
    }
  }
LAB_0022d01a:
  uVar8 = uVar8 + param_3;
LAB_0022d01c:
  *param_6 = uVar8;
  return;
}
