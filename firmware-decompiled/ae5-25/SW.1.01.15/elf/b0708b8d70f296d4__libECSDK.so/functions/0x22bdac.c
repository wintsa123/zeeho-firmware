// 功能：实现 CRYPTO_ctr128_encrypt_ctr32：转换、编码或序列化数据；调用 CARRY4，操作全局量 LAB_0022c0ae，根据条件分支处理，包含循环遍历。
// 名称：CRYPTO_ctr128_encrypt_ctr32
// 地址：0x22bdac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_ctr128_encrypt_ctr32
               (byte *param_1,byte *param_2,uint param_3,undefined4 param_4,uint *param_5,
               undefined4 *param_6,uint *param_7,code *param_8)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;

  uVar13 = *param_7;
  pbVar2 = param_1;
  pbVar8 = param_2;
  if (uVar13 != 0 && param_3 != 0) {
    do {
      uVar3 = uVar13 + 1;
      pbVar1 = (byte *)((int)param_6 + uVar13);
      param_1 = pbVar2 + 1;
      param_3 = param_3 - 1;
      uVar13 = uVar3 & 0xf;
      param_2 = pbVar8 + 1;
      *pbVar8 = *pbVar1 ^ *pbVar2;
      pbVar2 = param_1;
      pbVar8 = param_2;
    } while (param_3 != 0 && (uVar3 & 0xf) != 0);
  }
  uVar3 = param_5[3];
  uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
  if (0xf < param_3) {
    do {
      uVar10 = param_3 >> 4;
      uVar12 = uVar10 + uVar3;
      if (CARRY4(uVar10,uVar3)) {
        (*param_8)(param_1,param_2,-uVar3);
        iVar5 = uVar3 * -0x10;
        iVar6 = uVar3 * 0x10;
        uVar10 = *(byte *)((int)param_5 + 0xb) + 1;
        uVar3 = (uint)*(byte *)((int)param_5 + 10) + (uVar10 >> 8);
        *(byte *)((int)param_5 + 0xb) = (byte)uVar10;
        uVar10 = (uint)*(byte *)((int)param_5 + 9) + (uVar3 >> 8);
        *(byte *)((int)param_5 + 10) = (byte)uVar3;
        uVar3 = (uint)(byte)param_5[2] + (uVar10 >> 8);
        *(byte *)((int)param_5 + 9) = (byte)uVar10;
        uVar7 = (uint)*(byte *)((int)param_5 + 7) + (uVar3 >> 8);
        *(byte *)(param_5 + 2) = (byte)uVar3;
        uVar11 = (uint)*(byte *)((int)param_5 + 6) + (uVar7 >> 8);
        uVar14 = (uint)*(byte *)((int)param_5 + 5) + (uVar11 >> 8);
        param_5[3] = 0;
        uVar15 = (uint)(byte)param_5[1] + (uVar14 >> 8);
        uVar12 = (uint)*(byte *)((int)param_5 + 3) + (uVar15 >> 8);
        uVar10 = (uint)*(byte *)((int)param_5 + 2) + (uVar12 >> 8);
        uVar3 = (uint)*(byte *)((int)param_5 + 1) + (uVar10 >> 8);
        param_5[1] = uVar15 & 0xff | (uVar14 & 0xff) << 8 | (uVar11 & 0xff) << 0x10 |
                     uVar7 * 0x1000000;
        *param_5 = (uint)(byte)*param_5 + (uVar3 >> 8) & 0xff | (uVar3 & 0xff) << 8 |
                   (uVar10 & 0xff) << 0x10 | uVar12 * 0x1000000;
        uVar3 = 0;
      }
      else {
        iVar5 = uVar10 * 0x10;
        iVar6 = uVar10 * -0x10;
        (*param_8)(param_1,param_2,uVar10,param_4,param_5);
        *(byte *)((int)param_5 + 0xf) = (byte)uVar12;
        *(byte *)(param_5 + 3) = (byte)(uVar12 >> 0x18);
        *(byte *)((int)param_5 + 0xd) = (byte)(uVar12 >> 0x10);
        *(byte *)((int)param_5 + 0xe) = (byte)(uVar12 >> 8);
        uVar3 = uVar12;
      }
      param_3 = param_3 + iVar6;
      param_1 = param_1 + iVar5;
      param_2 = param_2 + iVar5;
    } while (0xf < param_3);
  }
  if (param_3 == 0) {
    *param_7 = uVar13;
    return;
  }
  *param_6 = 0;
  param_6[1] = 0;
  param_6[2] = 0;
  param_6[3] = 0;
  (*param_8)(param_6,param_6,1,param_4,param_5);
  uVar3 = uVar3 + 1;
  param_5[3] = uVar3 >> 0x18 | (uVar3 >> 0x10 & 0xff) << 8 | (uVar3 >> 8 & 0xff) << 0x10 |
               uVar3 * 0x1000000;
  if (uVar3 == 0) {
    uVar3 = *(byte *)((int)param_5 + 0xb) + 1;
    *(byte *)((int)param_5 + 0xb) = (byte)uVar3;
    uVar3 = (uint)*(byte *)((int)param_5 + 10) + (uVar3 >> 8);
    uVar10 = (uint)*(byte *)((int)param_5 + 9) + (uVar3 >> 8);
    *(byte *)((int)param_5 + 10) = (byte)uVar3;
    uVar3 = (uint)(byte)param_5[2] + (uVar10 >> 8);
    *(byte *)((int)param_5 + 9) = (byte)uVar10;
    uVar10 = (uint)*(byte *)((int)param_5 + 7) + (uVar3 >> 8);
    *(byte *)(param_5 + 2) = (byte)uVar3;
    uVar3 = (uint)*(byte *)((int)param_5 + 6) + (uVar10 >> 8);
    *(byte *)((int)param_5 + 7) = (byte)uVar10;
    uVar10 = (uint)*(byte *)((int)param_5 + 5) + (uVar3 >> 8);
    *(byte *)((int)param_5 + 6) = (byte)uVar3;
    uVar3 = (uint)(byte)param_5[1] + (uVar10 >> 8);
    *(byte *)((int)param_5 + 5) = (byte)uVar10;
    uVar10 = (uint)*(byte *)((int)param_5 + 3) + (uVar3 >> 8);
    *(byte *)(param_5 + 1) = (byte)uVar3;
    uVar3 = (uint)*(byte *)((int)param_5 + 2) + (uVar10 >> 8);
    *(byte *)((int)param_5 + 3) = (byte)uVar10;
    iVar5 = (uint)*(byte *)((int)param_5 + 1) + (uVar3 >> 8);
    *(byte *)((int)param_5 + 2) = (byte)uVar3;
    *(byte *)((int)param_5 + 1) = (byte)iVar5;
    *(byte *)param_5 = (byte)*param_5 + (char)((uint)iVar5 >> 8);
  }
  iVar5 = uVar13 + 4;
  pbVar8 = param_1 + uVar13;
  pbVar2 = param_2 + uVar13;
  uVar3 = param_3 - 1;
  if (param_3 < 9 ||
      (pbVar2 < param_1 + iVar5 && pbVar8 < param_2 + iVar5 ||
      pbVar2 < (byte *)((int)param_6 + iVar5) && (byte *)((int)param_6 + uVar13) < param_2 + iVar5))
  {
    iVar6 = uVar13 + 1;
    param_2[uVar13] = param_1[uVar13] ^ *(byte *)((int)param_6 + uVar13);
    if (uVar3 != 0) {
      iVar4 = uVar13 + 2;
      param_2[iVar6] = *(byte *)((int)param_6 + iVar6) ^ param_1[iVar6];
      if (param_3 != 2) {
        iVar6 = uVar13 + 3;
        param_2[iVar4] = param_1[iVar4] ^ *(byte *)((int)param_6 + iVar4);
        if ((param_3 != 3) &&
           (param_2[iVar6] = param_1[iVar6] ^ *(byte *)((int)param_6 + iVar6), param_3 != 4)) {
          iVar6 = uVar13 + 5;
          param_2[iVar5] = param_1[iVar5] ^ *(byte *)((int)param_6 + iVar5);
          if (param_3 != 5) {
            iVar5 = uVar13 + 6;
            param_2[iVar6] = param_1[iVar6] ^ *(byte *)((int)param_6 + iVar6);
            if (param_3 != 6) {
              iVar6 = uVar13 + 7;
              param_2[iVar5] = param_1[iVar5] ^ *(byte *)((int)param_6 + iVar5);
              if (param_3 != 7) {
                iVar5 = uVar13 + 8;
                param_2[iVar6] = param_1[iVar6] ^ *(byte *)((int)param_6 + iVar6);
                if (param_3 != 8) {
                  iVar6 = uVar13 + 9;
                  param_2[iVar5] = param_1[iVar5] ^ *(byte *)((int)param_6 + iVar5);
                  if (param_3 != 9) {
                    iVar5 = uVar13 + 10;
                    param_2[iVar6] = param_1[iVar6] ^ *(byte *)((int)param_6 + iVar6);
                    if (param_3 != 10) {
                      iVar6 = uVar13 + 0xb;
                      param_2[iVar5] = param_1[iVar5] ^ *(byte *)((int)param_6 + iVar5);
                      if (param_3 != 0xb) {
                        iVar5 = uVar13 + 0xc;
                        param_2[iVar6] = param_1[iVar6] ^ *(byte *)((int)param_6 + iVar6);
                        if (param_3 != 0xc) {
                          iVar6 = uVar13 + 0xd;
                          param_2[iVar5] = param_1[iVar5] ^ *(byte *)((int)param_6 + iVar5);
                          if (param_3 != 0xd) {
                            iVar5 = uVar13 + 0xe;
                            param_2[iVar6] = param_1[iVar6] ^ *(byte *)((int)param_6 + iVar6);
                            if (param_3 != 0xe) {
                              param_2[iVar5] = param_1[iVar5] ^ *(byte *)((int)param_6 + iVar5);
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
    uVar10 = -(int)pbVar8 & 3;
    if (uVar3 < uVar10 + 3) {
      uVar12 = uVar13;
    }
    else {
      uVar12 = uVar13;
      if (uVar10 != 0) {
        uVar12 = uVar13 + 1;
        uVar3 = param_3 - 2;
        *pbVar2 = *(byte *)((int)param_6 + uVar13) ^ *pbVar8;
        if (uVar10 != 1) {
          uVar3 = param_3 - 3;
          param_2[uVar12] = param_1[uVar12] ^ *(byte *)((int)param_6 + uVar12);
          uVar12 = uVar13 + 2;
          if (uVar10 == 3) {
            uVar3 = param_3 - 4;
            param_2[uVar12] = *(byte *)((int)param_6 + uVar12) ^ param_1[uVar12];
            uVar12 = uVar13 + 3;
          }
        }
      }
      iVar5 = uVar13 + uVar10;
      uVar10 = param_3 - uVar10;
      puVar9 = (uint *)((int)param_6 + iVar5);
      *(uint *)(param_2 + iVar5) = *puVar9 ^ *(uint *)(param_1 + iVar5);
      if ((uVar10 >> 2 != 1) &&
         (*(uint *)(param_2 + iVar5 + 4) = puVar9[1] ^ *(uint *)(param_1 + iVar5 + 4),
         uVar10 >> 2 == 3)) {
        *(uint *)(param_2 + iVar5 + 8) = puVar9[2] ^ *(uint *)(param_1 + iVar5 + 8);
      }
      uVar7 = uVar10 & 0xfffffffc;
      uVar3 = uVar3 - uVar7;
      uVar12 = uVar12 + uVar7;
      if (uVar7 == uVar10) goto LAB_0022c0ae;
    }
    iVar5 = uVar12 + 1;
    param_2[uVar12] = param_1[uVar12] ^ *(byte *)((int)param_6 + uVar12);
    if (uVar3 != 0) {
      iVar6 = uVar12 + 2;
      param_2[iVar5] = param_1[iVar5] ^ *(byte *)((int)param_6 + iVar5);
      if (uVar3 != 1) {
        iVar5 = uVar12 + 3;
        param_2[iVar6] = param_1[iVar6] ^ *(byte *)((int)param_6 + iVar6);
        if (uVar3 != 2) {
          iVar6 = uVar12 + 4;
          param_2[iVar5] = param_1[iVar5] ^ *(byte *)((int)param_6 + iVar5);
          if (uVar3 != 3) {
            iVar5 = uVar12 + 5;
            param_2[iVar6] = param_1[iVar6] ^ *(byte *)((int)param_6 + iVar6);
            if (uVar3 != 4) {
              param_2[iVar5] = *(byte *)((int)param_6 + iVar5) ^ param_1[iVar5];
            }
          }
        }
      }
    }
  }
LAB_0022c0ae:
  *param_7 = uVar13 + param_3;
  return;
}
