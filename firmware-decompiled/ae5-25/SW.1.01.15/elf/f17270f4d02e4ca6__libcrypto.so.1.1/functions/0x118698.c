// 功能：实现 CRYPTO_ccm128_encrypt：转换、编码或序列化数据；调用 CARRY4、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CRYPTO_ccm128_encrypt
// 地址：0x118698
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 CRYPTO_ccm128_encrypt(byte *param_1,uint *param_2,uint *param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  uint3 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  code *pcVar13;
  undefined4 uVar14;
  uint *puVar15;
  bool bVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  uint local_74;
  uint *local_6c;
  uint *local_5c;
  uint local_58;
  uint uStack_54;
  uint local_50;
  uint uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;

  bVar1 = *param_1;
  pcVar13 = *(code **)(param_1 + 0x28);
  uVar14 = *(undefined4 *)(param_1 + 0x2c);
  if (-1 < (int)((uint)bVar1 << 0x19)) {
    (*pcVar13)(param_1,param_1 + 0x10,uVar14);
    uVar9 = *(uint *)(param_1 + 0x20);
    *(uint *)(param_1 + 0x20) = uVar9 + 1;
    *(uint *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + (uint)(0xfffffffe < uVar9);
  }
  uVar9 = bVar1 & 7;
  *param_1 = (byte)uVar9;
  iVar8 = 0xf - uVar9;
  if ((bVar1 & 7) == 0) {
    uVar11 = 0;
  }
  else {
    bVar2 = param_1[iVar8];
    param_1[iVar8] = 0;
    uVar11 = (uint)bVar2 << 8;
    if (uVar9 != 1) {
      bVar3 = param_1[0x10 - uVar9];
      param_1[0x10 - uVar9] = 0;
      uVar4 = CONCAT11(bVar2,bVar3);
      uVar11 = (uint)uVar4 << 8;
      if (uVar9 != 2) {
        bVar2 = param_1[0x11 - uVar9];
        param_1[0x11 - uVar9] = 0;
        uVar5 = CONCAT21(uVar4,bVar2);
        uVar11 = (uint)uVar5 << 8;
        if (uVar9 != 3) {
          bVar2 = param_1[0x12 - uVar9];
          param_1[0x12 - uVar9] = 0;
          uVar11 = CONCAT31(uVar5,bVar2) << 8;
          if (uVar9 != 4) {
            bVar2 = param_1[0x13 - uVar9];
            param_1[0x13 - uVar9] = 0;
            uVar11 = (bVar2 | uVar11) << 8;
            if (uVar9 != 5) {
              bVar2 = param_1[0x14 - uVar9];
              param_1[0x14 - uVar9] = 0;
              uVar11 = (uVar11 | bVar2) << 8;
              if (uVar9 != 6) {
                bVar2 = param_1[0xe];
                param_1[0xe] = 0;
                uVar11 = (uVar11 | bVar2) << 8;
              }
            }
          }
        }
      }
    }
  }
  bVar2 = param_1[0xf];
  param_1[0xf] = 1;
  if ((uVar11 | bVar2) == param_4) {
    uVar11 = param_4 + 0xf >> 3 | 1;
    iVar10 = *(uint *)(param_1 + 0x20) + uVar11;
    uVar11 = *(int *)(param_1 + 0x24) + (uint)CARRY4(*(uint *)(param_1 + 0x20),uVar11);
    *(int *)(param_1 + 0x20) = iVar10;
    *(uint *)(param_1 + 0x24) = uVar11;
    bVar16 = 0x1fffffff < uVar11;
    if (uVar11 == 0x20000000) {
      bVar16 = iVar10 != 0;
    }
    if (bVar16) {
      uVar14 = 0xfffffffe;
    }
    else {
      if (param_4 < 0x10) {
        local_74 = param_4;
        local_6c = param_3;
        local_5c = param_2;
      }
      else {
        iVar10 = (param_4 - 0x10 & 0xfffffff0) + 0x10;
        local_5c = (uint *)((int)param_2 + iVar10);
        puVar15 = param_3;
        do {
          uVar11 = param_2[1];
          uVar6 = param_2[2];
          uVar7 = param_2[3];
          puVar12 = param_2 + 4;
          uVar18 = *(undefined8 *)param_2;
          uVar17 = *(undefined8 *)(param_2 + 2);
          *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) ^ *param_2;
          *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) ^ uVar11;
          *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) ^ uVar6;
          *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) ^ uVar7;
          (*pcVar13)(param_1 + 0x10,param_1 + 0x10,uVar14);
          (*pcVar13)(param_1,&local_48,uVar14);
          bVar2 = param_1[0xf];
          param_1[0xf] = bVar2 + 1;
          if ((((((byte)(bVar2 + 1) == 0) &&
                (bVar2 = param_1[0xe], param_1[0xe] = bVar2 + 1, (byte)(bVar2 + 1) == 0)) &&
               (bVar2 = param_1[0xd], param_1[0xd] = bVar2 + 1, (byte)(bVar2 + 1) == 0)) &&
              ((bVar2 = param_1[0xc], param_1[0xc] = bVar2 + 1, (byte)(bVar2 + 1) == 0 &&
               (bVar2 = param_1[0xb], param_1[0xb] = bVar2 + 1, (byte)(bVar2 + 1) == 0)))) &&
             ((bVar2 = param_1[10], param_1[10] = bVar2 + 1, (byte)(bVar2 + 1) == 0 &&
              (bVar2 = param_1[9], param_1[9] = bVar2 + 1, (byte)(bVar2 + 1) == 0)))) {
            param_1[8] = param_1[8] + 1;
          }
          local_58 = (uint)uVar18;
          uStack_54 = (uint)((ulonglong)uVar18 >> 0x20);
          local_50 = (uint)uVar17;
          uStack_4c = (uint)((ulonglong)uVar17 >> 0x20);
          *puVar15 = local_58 ^ local_48;
          puVar15[1] = uStack_54 ^ uStack_44;
          puVar15[2] = local_50 ^ local_40;
          puVar15[3] = uStack_4c ^ uStack_3c;
          puVar15 = puVar15 + 4;
          param_2 = puVar12;
        } while (puVar12 != local_5c);
        local_6c = (uint *)((int)param_3 + iVar10);
        local_74 = param_4 & 0xf;
      }
      if (local_74 != 0) {
        param_1[0x10] = param_1[0x10] ^ (byte)*local_5c;
        if (local_74 != 1) {
          param_1[0x11] = param_1[0x11] ^ *(byte *)((int)local_5c + 1);
          if (local_74 != 2) {
            param_1[0x12] = param_1[0x12] ^ *(byte *)((int)local_5c + 2);
            if (local_74 != 3) {
              param_1[0x13] = param_1[0x13] ^ *(byte *)((int)local_5c + 3);
              if (local_74 != 4) {
                param_1[0x14] = param_1[0x14] ^ (byte)local_5c[1];
                if (local_74 != 5) {
                  param_1[0x15] = param_1[0x15] ^ *(byte *)((int)local_5c + 5);
                  if (local_74 != 6) {
                    param_1[0x16] = param_1[0x16] ^ *(byte *)((int)local_5c + 6);
                    if (local_74 != 7) {
                      param_1[0x17] = param_1[0x17] ^ *(byte *)((int)local_5c + 7);
                      if (local_74 != 8) {
                        param_1[0x18] = param_1[0x18] ^ (byte)local_5c[2];
                        if (local_74 != 9) {
                          param_1[0x19] = param_1[0x19] ^ *(byte *)((int)local_5c + 9);
                          if (local_74 != 10) {
                            param_1[0x1a] = param_1[0x1a] ^ *(byte *)((int)local_5c + 10);
                            if (local_74 != 0xb) {
                              param_1[0x1b] = param_1[0x1b] ^ *(byte *)((int)local_5c + 0xb);
                              if (local_74 != 0xc) {
                                param_1[0x1c] = param_1[0x1c] ^ (byte)local_5c[3];
                                if (local_74 != 0xd) {
                                  param_1[0x1d] = param_1[0x1d] ^ *(byte *)((int)local_5c + 0xd);
                                  if (local_74 == 0xf) {
                                    param_1[0x1e] = param_1[0x1e] ^ *(byte *)((int)local_5c + 0xe);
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
        (*pcVar13)(param_1 + 0x10,param_1 + 0x10,uVar14);
        (*pcVar13)(param_1,&local_48,uVar14);
        *(byte *)local_6c = (byte)local_48 ^ (byte)*local_5c;
        if (local_74 != 1) {
          *(byte *)((int)local_6c + 1) = *(byte *)((int)local_5c + 1) ^ local_48._1_1_;
          if (((((local_74 != 2) &&
                (*(byte *)((int)local_6c + 2) = local_48._2_1_ ^ *(byte *)((int)local_5c + 2),
                local_74 != 3)) &&
               ((*(byte *)((int)local_6c + 3) = local_48._3_1_ ^ *(byte *)((int)local_5c + 3),
                local_74 != 4 &&
                (((*(byte *)(local_6c + 1) = (byte)uStack_44 ^ (byte)local_5c[1], local_74 != 5 &&
                  (*(byte *)((int)local_6c + 5) = uStack_44._1_1_ ^ *(byte *)((int)local_5c + 5),
                  local_74 != 6)) &&
                 (*(byte *)((int)local_6c + 6) = uStack_44._2_1_ ^ *(byte *)((int)local_5c + 6),
                 local_74 != 7)))))) &&
              ((*(byte *)((int)local_6c + 7) = uStack_44._3_1_ ^ *(byte *)((int)local_5c + 7),
               local_74 != 8 &&
               (*(byte *)(local_6c + 2) = (byte)local_40 ^ (byte)local_5c[2], local_74 != 9)))) &&
             ((*(byte *)((int)local_6c + 9) = local_40._1_1_ ^ *(byte *)((int)local_5c + 9),
              local_74 != 10 &&
              (((*(byte *)((int)local_6c + 10) = local_40._2_1_ ^ *(byte *)((int)local_5c + 10),
                local_74 != 0xb &&
                (*(byte *)((int)local_6c + 0xb) = local_40._3_1_ ^ *(byte *)((int)local_5c + 0xb),
                local_74 != 0xc)) &&
               ((*(byte *)(local_6c + 3) = (byte)uStack_3c ^ (byte)local_5c[3], local_74 != 0xd &&
                (*(byte *)((int)local_6c + 0xd) = uStack_3c._1_1_ ^ *(byte *)((int)local_5c + 0xd),
                local_74 == 0xf)))))))) {
            *(byte *)((int)local_6c + 0xe) = uStack_3c._2_1_ ^ *(byte *)((int)local_5c + 0xe);
          }
        }
      }
      memset(param_1 + iVar8,0,uVar9 + 1);
      (*pcVar13)(param_1,&local_48,uVar14);
      uVar14 = 0;
      *param_1 = bVar1;
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) ^ local_48;
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) ^ uStack_44;
      *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) ^ local_40;
      *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) ^ uStack_3c;
    }
  }
  else {
    uVar14 = 0xffffffff;
  }
  return uVar14;
}
