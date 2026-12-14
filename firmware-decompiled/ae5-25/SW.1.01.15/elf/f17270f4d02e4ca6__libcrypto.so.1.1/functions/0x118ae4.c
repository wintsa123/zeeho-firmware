// 功能：实现 CRYPTO_ccm128_decrypt：处理相关业务逻辑；调用 memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CRYPTO_ccm128_decrypt
// 地址：0x118ae4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 CRYPTO_ccm128_decrypt(byte *param_1,uint *param_2,uint *param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  uint3 uVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  byte bVar9;
  code *pcVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 *local_58;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  bVar1 = *param_1;
  pcVar10 = *(code **)(param_1 + 0x28);
  uVar15 = *(undefined4 *)(param_1 + 0x2c);
  if (-1 < (int)((uint)bVar1 << 0x19)) {
    (*pcVar10)(param_1,param_1 + 0x10,uVar15);
  }
  uVar7 = bVar1 & 7;
  iVar14 = 0xf - uVar7;
  *param_1 = (byte)uVar7;
  if ((bVar1 & 7) == 0) {
    uVar11 = 0;
  }
  else {
    bVar9 = param_1[iVar14];
    param_1[iVar14] = 0;
    uVar11 = (uint)bVar9 << 8;
    if (uVar7 != 1) {
      bVar2 = param_1[0x10 - uVar7];
      param_1[0x10 - uVar7] = 0;
      uVar3 = CONCAT11(bVar9,bVar2);
      uVar11 = (uint)uVar3 << 8;
      if (uVar7 != 2) {
        bVar9 = param_1[0x11 - uVar7];
        param_1[0x11 - uVar7] = 0;
        uVar4 = CONCAT21(uVar3,bVar9);
        uVar11 = (uint)uVar4 << 8;
        if (uVar7 != 3) {
          bVar9 = param_1[0x12 - uVar7];
          param_1[0x12 - uVar7] = 0;
          uVar11 = CONCAT31(uVar4,bVar9) << 8;
          if (uVar7 != 4) {
            bVar9 = param_1[0x13 - uVar7];
            param_1[0x13 - uVar7] = 0;
            uVar11 = (uVar11 | bVar9) << 8;
            if (uVar7 != 5) {
              bVar9 = param_1[0x14 - uVar7];
              param_1[0x14 - uVar7] = 0;
              uVar11 = (uVar11 | bVar9) << 8;
              if (uVar7 != 6) {
                bVar9 = param_1[0xe];
                param_1[0xe] = 0;
                uVar11 = (uVar11 | bVar9) << 8;
              }
            }
          }
        }
      }
    }
  }
  bVar9 = param_1[0xf];
  param_1[0xf] = 1;
  if ((uVar11 | bVar9) == param_4) {
    if (0xf < param_4) {
      iVar12 = (param_4 - 0x10 & 0xfffffff0) + 0x10;
      puVar13 = (uint *)((int)param_2 + iVar12);
      puVar5 = param_3;
      do {
        (*pcVar10)(param_1,&local_38,uVar15);
        bVar9 = param_1[0xf];
        puVar8 = param_2 + 2;
        param_1[0xf] = bVar9 + 1;
        if (((((byte)(bVar9 + 1) == 0) &&
             (bVar9 = param_1[0xe], param_1[0xe] = bVar9 + 1, (byte)(bVar9 + 1) == 0)) &&
            (bVar9 = param_1[0xd], param_1[0xd] = bVar9 + 1, (byte)(bVar9 + 1) == 0)) &&
           (((bVar9 = param_1[0xc], param_1[0xc] = bVar9 + 1, (byte)(bVar9 + 1) == 0 &&
             (bVar9 = param_1[0xb], param_1[0xb] = bVar9 + 1, (byte)(bVar9 + 1) == 0)) &&
            ((bVar9 = param_1[10], param_1[10] = bVar9 + 1, (byte)(bVar9 + 1) == 0 &&
             (bVar9 = param_1[9], param_1[9] = bVar9 + 1, (byte)(bVar9 + 1) == 0)))))) {
          param_1[8] = param_1[8] + 1;
        }
        uVar11 = *param_2;
        puVar6 = param_2 + 1;
        param_2 = param_2 + 4;
        local_30 = (uint)*(undefined8 *)puVar8 ^ local_30;
        uStack_2c = (uint)((ulonglong)*(undefined8 *)puVar8 >> 0x20) ^ uStack_2c;
        local_38 = uVar11 ^ local_38;
        uStack_34 = *puVar6 ^ uStack_34;
        *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) ^ local_30;
        *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) ^ uStack_2c;
        *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) ^ local_38;
        *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) ^ uStack_34;
        *puVar5 = local_38;
        puVar5[1] = uStack_34;
        puVar5[2] = local_30;
        puVar5[3] = uStack_2c;
        (*pcVar10)(param_1 + 0x10,param_1 + 0x10,uVar15);
        puVar5 = puVar5 + 4;
      } while (param_2 != puVar13);
      param_3 = (uint *)((int)param_3 + iVar12);
      param_4 = param_4 & 0xf;
      param_2 = puVar13;
    }
    if (param_4 != 0) {
      local_58 = &local_38;
      (*pcVar10)(param_1,local_58,uVar15);
      bVar9 = (byte)local_38 ^ (byte)*param_2;
      *(byte *)param_3 = bVar9;
      param_1[0x10] = bVar9 ^ param_1[0x10];
      if (param_4 != 1) {
        bVar9 = local_38._1_1_ ^ *(byte *)((int)param_2 + 1);
        *(byte *)((int)param_3 + 1) = bVar9;
        param_1[0x11] = bVar9 ^ param_1[0x11];
        if (param_4 != 2) {
          bVar9 = local_38._2_1_ ^ *(byte *)((int)param_2 + 2);
          *(byte *)((int)param_3 + 2) = bVar9;
          param_1[0x12] = bVar9 ^ param_1[0x12];
          if (param_4 != 3) {
            bVar9 = local_38._3_1_ ^ *(byte *)((int)param_2 + 3);
            *(byte *)((int)param_3 + 3) = bVar9;
            param_1[0x13] = bVar9 ^ param_1[0x13];
            if (param_4 != 4) {
              bVar9 = (byte)uStack_34 ^ (byte)param_2[1];
              *(byte *)(param_3 + 1) = bVar9;
              param_1[0x14] = bVar9 ^ param_1[0x14];
              if (param_4 != 5) {
                bVar9 = uStack_34._1_1_ ^ *(byte *)((int)param_2 + 5);
                *(byte *)((int)param_3 + 5) = bVar9;
                param_1[0x15] = bVar9 ^ param_1[0x15];
                if (param_4 != 6) {
                  bVar9 = uStack_34._2_1_ ^ *(byte *)((int)param_2 + 6);
                  *(byte *)((int)param_3 + 6) = bVar9;
                  param_1[0x16] = bVar9 ^ param_1[0x16];
                  if (param_4 != 7) {
                    bVar9 = uStack_34._3_1_ ^ *(byte *)((int)param_2 + 7);
                    *(byte *)((int)param_3 + 7) = bVar9;
                    param_1[0x17] = bVar9 ^ param_1[0x17];
                    if (param_4 != 8) {
                      bVar9 = (byte)local_30 ^ (byte)param_2[2];
                      *(byte *)(param_3 + 2) = bVar9;
                      param_1[0x18] = bVar9 ^ param_1[0x18];
                      if (param_4 != 9) {
                        bVar9 = local_30._1_1_ ^ *(byte *)((int)param_2 + 9);
                        *(byte *)((int)param_3 + 9) = bVar9;
                        param_1[0x19] = bVar9 ^ param_1[0x19];
                        if (param_4 != 10) {
                          bVar9 = local_30._2_1_ ^ *(byte *)((int)param_2 + 10);
                          *(byte *)((int)param_3 + 10) = bVar9;
                          param_1[0x1a] = bVar9 ^ param_1[0x1a];
                          if (param_4 != 0xb) {
                            bVar9 = local_30._3_1_ ^ *(byte *)((int)param_2 + 0xb);
                            *(byte *)((int)param_3 + 0xb) = bVar9;
                            param_1[0x1b] = bVar9 ^ param_1[0x1b];
                            if (param_4 != 0xc) {
                              bVar9 = (byte)uStack_2c ^ (byte)param_2[3];
                              *(byte *)(param_3 + 3) = bVar9;
                              param_1[0x1c] = bVar9 ^ param_1[0x1c];
                              if (param_4 != 0xd) {
                                bVar9 = uStack_2c._1_1_ ^ *(byte *)((int)param_2 + 0xd);
                                *(byte *)((int)param_3 + 0xd) = bVar9;
                                param_1[0x1d] = bVar9 ^ param_1[0x1d];
                                if (param_4 == 0xf) {
                                  bVar9 = uStack_2c._2_1_ ^ *(byte *)((int)param_2 + 0xe);
                                  *(byte *)((int)param_3 + 0xe) = bVar9;
                                  param_1[0x1e] = bVar9 ^ param_1[0x1e];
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
      (*pcVar10)(param_1 + 0x10,param_1 + 0x10,uVar15);
    }
    local_58 = &local_38;
    memset(param_1 + iVar14,0,uVar7 + 1);
    (*pcVar10)(param_1,local_58,uVar15);
    uVar15 = 0;
    *param_1 = bVar1;
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) ^ local_38;
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) ^ uStack_34;
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) ^ local_30;
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) ^ uStack_2c;
  }
  else {
    uVar15 = 0xffffffff;
  }
  return uVar15;
}
