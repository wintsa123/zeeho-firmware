// 功能：实现 CRYPTO_gcm128_decrypt_ctr32：处理相关业务逻辑；调用 CARRY4，操作全局量 LAB_0011d11c、LAB_0011d15c，根据条件分支处理，包含循环遍历。
// 名称：CRYPTO_gcm128_decrypt_ctr32
// 地址：0x11ce8c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
CRYPTO_gcm128_decrypt_ctr32(uint *param_1,uint *param_2,uint *param_3,uint param_4,code *param_5)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  uint *puVar5;
  code *pcVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  bool bVar14;
  uint local_3c;
  uint *local_34;
  byte *local_2c;

  uVar10 = param_1[0xe] + param_4;
  uVar9 = param_1[0x5d];
  uVar11 = param_1[0xf] + (uint)CARRY4(param_1[0xe],param_4);
  bVar14 = uVar11 < 0x10;
  pcVar6 = (code *)param_1[0x59];
  if (uVar11 == 0xf) {
    bVar14 = uVar10 < 0xffffffe1;
  }
  if (!bVar14) {
    return 0xffffffff;
  }
  param_1[0xe] = uVar10;
  param_1[0xf] = uVar11;
  if (param_1[0x5b] == 0) {
    local_2c = (byte *)param_1[0x5a];
    uVar10 = param_1[3];
    uVar10 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
             uVar10 >> 0x18;
    if (((uint)local_2c & 0xf) == 0) {
      bVar14 = local_2c != (byte *)0x0;
      goto LAB_0011d11c;
    }
    if (param_4 == 0) {
LAB_0011d15c:
      param_1[0x5a] = (uint)local_2c;
      return 0;
    }
    pbVar13 = local_2c + (1 - (int)param_3);
    pbVar4 = local_2c + 0x178 + (int)param_1;
    puVar5 = param_3;
    uVar11 = (uint)local_2c & 0xf;
    do {
      local_34 = (uint *)((int)param_2 + 1);
      uVar12 = *param_2;
      uVar7 = uVar11 + 1 & 0xf;
      local_2c = (byte *)((int)puVar5 + (int)pbVar13);
      param_4 = param_4 - 1;
      *pbVar4 = (byte)uVar12;
      param_3 = (uint *)((int)puVar5 + 1);
      *(byte *)puVar5 = (byte)uVar12 ^ *(byte *)((int)param_1 + uVar11 + 0x10);
      pbVar4 = pbVar4 + 1;
      param_2 = local_34;
      puVar5 = param_3;
      uVar11 = uVar7;
    } while (param_4 != 0 && uVar7 != 0);
    if (uVar7 != 0) goto LAB_0011d15c;
    (*pcVar6)(param_1 + 0x10,param_1 + 0x18,param_1 + 0x5e);
    local_2c = (byte *)0x0;
LAB_0011cf44:
    if (0xbff < param_4) {
      puVar5 = param_3;
      local_3c = param_4;
LAB_0011cf5c:
      do {
        param_4 = local_3c - 0xc00;
        uVar10 = uVar10 + 0xc0;
        (*pcVar6)(param_1 + 0x10,param_1 + 0x18,local_34,0xc00);
        param_3 = puVar5 + 0x300;
        (*param_5)(local_34,puVar5,0xc0,uVar9,param_1);
        param_1[3] = uVar10 * 0x1000000 | (uVar10 >> 8 & 0xff) << 0x10 |
                     (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18;
        local_34 = local_34 + 0x300;
        puVar5 = param_3;
        local_3c = param_4;
      } while (0xbff < param_4);
    }
    uVar11 = param_4 & 0xfffffff0;
    puVar5 = param_3;
    if (uVar11 == 0) goto LAB_0011cfa8;
  }
  else {
    if (param_4 == 0) {
      (*(code *)param_1[0x58])(param_1 + 0x10,param_1 + 0x18);
      param_1[0x5b] = 0;
      return 0;
    }
    uVar10 = param_1[3];
    uVar10 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
             uVar10 >> 0x18;
    param_1[0x5f] = param_1[0x11];
    bVar14 = true;
    param_1[0x60] = param_1[0x12];
    local_2c = (byte *)0x10;
    param_1[0x5e] = param_1[0x10];
    param_1[0x61] = param_1[0x13];
    param_1[0x10] = 0;
    param_1[0x11] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    param_1[0x12] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    param_1[0x13] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    param_1[0x5b] = 0;
LAB_0011d11c:
    if (param_4 < 0x10) {
      bVar14 = false;
    }
    local_34 = param_2;
    if (!bVar14) goto LAB_0011cf44;
    (*pcVar6)(param_1 + 0x10,param_1 + 0x18,param_1 + 0x5e);
    if (0xbff < param_4) {
      local_2c = (byte *)0x0;
      puVar5 = param_3;
      local_3c = param_4;
      goto LAB_0011cf5c;
    }
    uVar11 = param_4 & 0xfffffff0;
    local_2c = (byte *)0x0;
    puVar5 = param_3;
  }
  uVar12 = param_4 >> 4;
  uVar10 = uVar10 + uVar12;
  (*pcVar6)(param_1 + 0x10,param_1 + 0x18,local_34);
  param_4 = param_4 - uVar11;
  param_3 = (uint *)((int)puVar5 + uVar11);
  (*param_5)(local_34,puVar5,uVar12,uVar9,param_1);
  param_1[3] = uVar10 * 0x1000000 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
               uVar10 >> 0x18;
  local_34 = (uint *)((int)local_34 + uVar11);
LAB_0011cfa8:
  if (param_4 != 0) {
    uVar10 = uVar10 + 1;
    (*(code *)param_1[0x5c])(param_1,param_1 + 4,uVar9);
    puVar8 = (uint *)(local_2c + 0x178 + (int)param_1);
    puVar5 = (uint *)(local_2c + 0x188 + (int)param_1);
    param_1[3] = uVar10 * 0x1000000 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                 uVar10 >> 0x18;
    if ((byte *)((int)local_34 + (0xf - (int)param_3)) < (byte *)0x1f ||
        ((((param_4 - 1 < 0xf || param_3 < param_1 + 8 && param_1 < param_3) ||
          param_1 + 4 < puVar5 && puVar8 < param_1 + 8) ||
         puVar8 < local_34 + 4 && local_34 < puVar5) || puVar8 < param_3 + 4 && param_3 < puVar5)) {
      uVar9 = *local_34;
      ((byte *)((int)param_1 + (int)local_2c))[0x178] = (byte)uVar9;
      *(byte *)param_3 = (byte)uVar9 ^ (byte)param_1[4];
      if (param_4 != 1) {
        bVar1 = *(byte *)((int)local_34 + 1);
        (local_2c + (int)param_1)[0x179] = bVar1;
        *(byte *)((int)param_3 + 1) = bVar1 ^ *(byte *)((int)param_1 + 0x11);
        if (param_4 != 2) {
          bVar1 = *(byte *)((int)local_34 + 2);
          (local_2c + (int)param_1)[0x17a] = bVar1;
          *(byte *)((int)param_3 + 2) = bVar1 ^ *(byte *)((int)param_1 + 0x12);
          if (param_4 != 3) {
            bVar1 = *(byte *)((int)local_34 + 3);
            (local_2c + (int)param_1)[0x17b] = bVar1;
            *(byte *)((int)param_3 + 3) = bVar1 ^ *(byte *)((int)param_1 + 0x13);
            if (param_4 != 4) {
              uVar9 = local_34[1];
              (local_2c + (int)param_1)[0x17c] = (byte)uVar9;
              *(byte *)(param_3 + 1) = (byte)uVar9 ^ (byte)param_1[5];
              if (param_4 != 5) {
                bVar1 = *(byte *)((int)local_34 + 5);
                ((byte *)((int)param_1 + (int)local_2c))[0x17d] = bVar1;
                *(byte *)((int)param_3 + 5) = bVar1 ^ *(byte *)((int)param_1 + 0x15);
                if (param_4 != 6) {
                  bVar1 = *(byte *)((int)local_34 + 6);
                  (local_2c + (int)param_1)[0x17e] = bVar1;
                  *(byte *)((int)param_3 + 6) = bVar1 ^ *(byte *)((int)param_1 + 0x16);
                  if (param_4 != 7) {
                    bVar1 = *(byte *)((int)local_34 + 7);
                    (local_2c + (int)param_1)[0x17f] = bVar1;
                    *(byte *)((int)param_3 + 7) = bVar1 ^ *(byte *)((int)param_1 + 0x17);
                    if (param_4 != 8) {
                      uVar9 = local_34[2];
                      ((byte *)((int)param_1 + (int)local_2c))[0x180] = (byte)uVar9;
                      *(byte *)(param_3 + 2) = (byte)uVar9 ^ (byte)param_1[6];
                      if (param_4 != 9) {
                        bVar1 = *(byte *)((int)local_34 + 9);
                        (local_2c + (int)param_1)[0x181] = bVar1;
                        *(byte *)((int)param_3 + 9) = bVar1 ^ *(byte *)((int)param_1 + 0x19);
                        if (param_4 != 10) {
                          bVar1 = *(byte *)((int)local_34 + 10);
                          ((byte *)((int)param_1 + (int)local_2c))[0x182] = bVar1;
                          *(byte *)((int)param_3 + 10) = bVar1 ^ *(byte *)((int)param_1 + 0x1a);
                          if (param_4 != 0xb) {
                            bVar1 = *(byte *)((int)local_34 + 0xb);
                            (local_2c + (int)param_1)[0x183] = bVar1;
                            *(byte *)((int)param_3 + 0xb) = bVar1 ^ *(byte *)((int)param_1 + 0x1b);
                            if (param_4 != 0xc) {
                              uVar9 = local_34[3];
                              (local_2c + (int)param_1)[0x184] = (byte)uVar9;
                              *(byte *)(param_3 + 3) = (byte)uVar9 ^ (byte)param_1[7];
                              if (param_4 != 0xd) {
                                bVar1 = *(byte *)((int)local_34 + 0xd);
                                ((byte *)((int)param_1 + (int)local_2c))[0x185] = bVar1;
                                *(byte *)((int)param_3 + 0xd) =
                                     bVar1 ^ *(byte *)((int)param_1 + 0x1d);
                                if (param_4 != 0xe) {
                                  bVar1 = *(byte *)((int)local_34 + 0xe);
                                  (local_2c + (int)param_1)[0x186] = bVar1;
                                  *(byte *)((int)param_3 + 0xe) =
                                       bVar1 ^ *(byte *)((int)param_1 + 0x1e);
                                  if (param_4 != 0xf) {
                                    bVar1 = *(byte *)((int)local_34 + 0xf);
                                    (local_2c + (int)param_1)[0x187] = bVar1;
                                    *(byte *)((int)param_3 + 0xf) =
                                         bVar1 ^ *(byte *)((int)param_1 + 0x1f);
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
    else {
      uVar9 = *local_34;
      uVar10 = local_34[1];
      uVar11 = local_34[2];
      uVar12 = local_34[3];
      *puVar8 = uVar9;
      puVar8[1] = uVar10;
      puVar8[2] = uVar11;
      puVar8[3] = uVar12;
      uVar7 = param_1[5];
      uVar2 = param_1[6];
      uVar3 = param_1[7];
      *param_3 = uVar9 ^ param_1[4];
      param_3[1] = uVar10 ^ uVar7;
      param_3[2] = uVar11 ^ uVar2;
      param_3[3] = uVar12 ^ uVar3;
    }
    local_2c = local_2c + param_4;
  }
  param_1[0x5a] = (uint)local_2c;
  return 0;
}
