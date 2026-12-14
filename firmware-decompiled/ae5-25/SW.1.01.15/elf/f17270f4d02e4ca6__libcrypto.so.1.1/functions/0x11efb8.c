// 功能：实现 CRYPTO_ocb128_decrypt：处理相关业务逻辑；调用 CARRY4、FUN_0011e008、CONCAT17、CONCAT16、CONCAT15，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CRYPTO_ocb128_decrypt
// 地址：0x11efb8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
CRYPTO_ocb128_decrypt(undefined4 *param_1,ulonglong *param_2,ulonglong *param_3,uint param_4)

{
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  bool bVar16;
  uint local_70;
  uint uStack_6c;
  ulonglong *local_58;
  ulonglong *local_54;
  ulonglong *local_50;
  byte local_38 [5];
  byte bStack_33;
  byte bStack_32;
  byte bStack_31;
  undefined4 local_30;
  undefined4 uStack_2c;

  uVar7 = param_1[0x14];
  uVar12 = param_4 >> 4;
  uVar3 = uVar7 + uVar12;
  uVar4 = param_1[0x15] + (uint)CARRY4(uVar7,uVar12);
  local_54 = param_3;
  local_50 = param_2;
  if (((param_4 < 0x10) || (uVar4 != 0)) || (param_1[4] == 0)) {
    local_70 = uVar7 + 1;
    uStack_6c = param_1[0x15] + (uint)(0xfffffffe < uVar7);
    bVar15 = uStack_6c <= uVar4;
    if (uVar4 == uStack_6c) {
      bVar15 = local_70 <= uVar3;
    }
    if (bVar15) {
      do {
        local_58 = param_2 + 2;
        local_54 = param_3 + 2;
        if ((local_70 & 1) == 0) {
          iVar8 = 0;
          uVar7 = local_70;
          uVar12 = uStack_6c;
          do {
            uVar5 = uVar7 >> 1;
            uVar7 = uVar5 | uVar12 << 0x1f;
            iVar8 = iVar8 + 1;
            uVar12 = uVar12 >> 1;
          } while ((uVar5 & 1) == 0);
        }
        else {
          iVar8 = 0;
        }
        puVar2 = (uint *)FUN_0011e008(param_1,iVar8);
        if (puVar2 == (uint *)0x0) {
          return 0;
        }
        uVar13 = *puVar2;
        uVar14 = puVar2[1];
        uVar5 = param_1[0x1e];
        uVar10 = param_1[0x1f];
        bVar15 = 0xfffffffe < local_70;
        local_70 = local_70 + 1;
        uStack_6c = uStack_6c + bVar15;
        param_1[0x1e] = uVar13 ^ uVar5;
        param_1[0x1f] = uVar14 ^ uVar10;
        uVar9 = puVar2[2];
        uVar11 = puVar2[3];
        local_50 = local_58;
        uVar7 = param_1[0x20];
        uVar12 = param_1[0x21];
        param_1[0x20] = uVar7 ^ uVar9;
        param_1[0x21] = uVar12 ^ uVar11;
        uVar5 = (uint)*param_2 ^ uVar13 ^ uVar5;
        uVar10 = *(uint *)((int)param_2 + 4) ^ uVar14 ^ uVar10;
        local_30 = (uint)param_2[1] ^ uVar7 ^ uVar9;
        uStack_2c = *(uint *)((int)param_2 + 0xc) ^ uVar12 ^ uVar11;
        local_38[0] = (byte)uVar5;
        local_38[1] = (byte)(uVar5 >> 8);
        local_38[2] = (byte)(uVar5 >> 0x10);
        local_38[3] = (byte)(uVar5 >> 0x18);
        local_38[4] = (byte)uVar10;
        bStack_33 = (byte)(uVar10 >> 8);
        bStack_32 = (byte)(uVar10 >> 0x10);
        bStack_31 = (byte)(uVar10 >> 0x18);
        (*(code *)param_1[1])(local_38,local_38,param_1[3]);
        local_30 = local_30 ^ param_1[0x20];
        uStack_2c = uStack_2c ^ param_1[0x21];
        uVar12 = CONCAT13(bStack_31,CONCAT12(bStack_32,CONCAT11(bStack_33,local_38[4]))) ^
                 param_1[0x1f];
        uVar7 = CONCAT13(local_38[3],CONCAT12(local_38[2],CONCAT11(local_38[1],local_38[0]))) ^
                param_1[0x1e];
        local_38[0] = (byte)uVar7;
        local_38[1] = (byte)(uVar7 >> 8);
        local_38[2] = (byte)(uVar7 >> 0x10);
        local_38[3] = (byte)(uVar7 >> 0x18);
        local_38[4] = (byte)uVar12;
        bStack_33 = (byte)(uVar12 >> 8);
        bStack_32 = (byte)(uVar12 >> 0x10);
        bStack_31 = (byte)(uVar12 >> 0x18);
        param_1[0x22] = param_1[0x22] ^ uVar7;
        param_1[0x23] = param_1[0x23] ^ uVar12;
        param_1[0x24] = local_30 ^ param_1[0x24];
        param_1[0x25] = uStack_2c ^ param_1[0x25];
        *(uint *)param_3 = uVar7;
        *(uint *)((int)param_3 + 4) = uVar12;
        *(uint *)(param_3 + 1) = local_30;
        *(uint *)((int)param_3 + 0xc) = uStack_2c;
        bVar15 = uStack_6c <= uVar4;
        if (uVar4 == uStack_6c) {
          bVar15 = local_70 <= uVar3;
        }
        param_3 = local_54;
        param_2 = local_58;
      } while (bVar15);
    }
  }
  else {
    uVar7 = uVar3 >> 1;
    if (uVar7 == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = 0;
      do {
        uVar7 = uVar7 >> 1;
        iVar8 = iVar8 + 1;
      } while (uVar7 != 0);
    }
    iVar8 = FUN_0011e008(param_1,iVar8);
    if (iVar8 == 0) {
      return 0;
    }
    (*(code *)param_1[4])
              (param_2,param_3,uVar12,param_1[3],param_1[0x14] + 1,param_1 + 0x1e,param_1[0x10],
               param_1 + 0x22);
  }
  param_4 = param_4 & 0xf;
  if (param_4 != 0) {
    param_1[0x1e] = param_1[0x1e] ^ param_1[8];
    param_1[0x1f] = param_1[0x1f] ^ param_1[9];
    param_1[0x20] = param_1[0x20] ^ param_1[10];
    param_1[0x21] = param_1[0x21] ^ param_1[0xb];
    (*(code *)*param_1)(param_1 + 0x1e,local_38,param_1[2]);
    pbVar6 = (byte *)((int)local_50 + (7 - (int)local_54));
    bVar16 = (byte *)0xd < pbVar6;
    bVar15 = pbVar6 == (byte *)0xe;
    if ((byte *)0xe < pbVar6) {
      bVar16 = 5 < param_4 - 1;
      bVar15 = param_4 - 1 == 6;
    }
    if (!bVar16 || bVar15) {
      *(byte *)local_54 = (byte)*local_50 ^ local_38[0];
      if ((((param_4 != 1) &&
           (*(byte *)((int)local_54 + 1) = *(byte *)((int)local_50 + 1) ^ local_38[1], param_4 != 2)
           ) && ((*(byte *)((int)local_54 + 2) = *(byte *)((int)local_50 + 2) ^ local_38[2],
                 param_4 != 3 &&
                 ((*(byte *)((int)local_54 + 3) = *(byte *)((int)local_50 + 3) ^ local_38[3],
                  param_4 != 4 &&
                  (*(byte *)((int)local_54 + 4) = *(byte *)((int)local_50 + 4) ^ local_38[4],
                  param_4 != 5)))))) &&
         ((*(byte *)((int)local_54 + 5) = *(byte *)((int)local_50 + 5) ^ bStack_33, param_4 != 6 &&
          (((((*(byte *)((int)local_54 + 6) = *(byte *)((int)local_50 + 6) ^ bStack_32, param_4 != 7
              && (*(byte *)((int)local_54 + 7) = *(byte *)((int)local_50 + 7) ^ bStack_31,
                 param_4 != 8)) &&
             (*(byte *)(local_54 + 1) = (byte)local_50[1] ^ (byte)local_30, param_4 != 9)) &&
            ((*(byte *)((int)local_54 + 9) = *(byte *)((int)local_50 + 9) ^ local_30._1_1_,
             param_4 != 10 &&
             (*(byte *)((int)local_54 + 10) = *(byte *)((int)local_50 + 10) ^ local_30._2_1_,
             param_4 != 0xb)))) &&
           ((*(byte *)((int)local_54 + 0xb) = *(byte *)((int)local_50 + 0xb) ^ local_30._3_1_,
            param_4 != 0xc &&
            (*(byte *)((int)local_54 + 0xc) = *(byte *)((int)local_50 + 0xc) ^ (byte)uStack_2c,
            param_4 != 0xd)))))))) {
        *(byte *)((int)local_54 + 0xd) = *(byte *)((int)local_50 + 0xd) ^ uStack_2c._1_1_;
        if (param_4 == 0xf) {
          *(byte *)((int)local_54 + 0xe) = uStack_2c._2_1_ ^ *(byte *)((int)local_50 + 0xe);
        }
      }
    }
    else {
      *local_54 = *local_50 ^
                  CONCAT17(bStack_31,
                           CONCAT16(bStack_32,
                                    CONCAT15(bStack_33,
                                             CONCAT14(local_38[4],
                                                      CONCAT13(local_38[3],
                                                               CONCAT12(local_38[2],
                                                                        CONCAT11(local_38[1],
                                                                                 local_38[0])))))));
      if (((param_4 != 8) &&
          (*(byte *)(local_54 + 1) = (byte)local_50[1] ^ (byte)local_30, param_4 != 9)) &&
         ((*(byte *)((int)local_54 + 9) = *(byte *)((int)local_50 + 9) ^ local_30._1_1_,
          param_4 != 10 &&
          ((((*(byte *)((int)local_54 + 10) = *(byte *)((int)local_50 + 10) ^ local_30._2_1_,
             param_4 != 0xb &&
             (*(byte *)((int)local_54 + 0xb) = *(byte *)((int)local_50 + 0xb) ^ local_30._3_1_,
             param_4 != 0xc)) &&
            (*(byte *)((int)local_54 + 0xc) = *(byte *)((int)local_50 + 0xc) ^ (byte)uStack_2c,
            param_4 != 0xd)) &&
           (*(byte *)((int)local_54 + 0xd) = *(byte *)((int)local_50 + 0xd) ^ uStack_2c._1_1_,
           param_4 == 0xf)))))) {
        *(byte *)((int)local_54 + 0xe) = *(byte *)((int)local_50 + 0xe) ^ uStack_2c._2_1_;
      }
    }
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_30 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_2c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_38[0] = 0;
    local_38[1] = 0;
    local_38[2] = 0;
    local_38[3] = 0;
    local_38[4] = (byte)uVar1;
    bStack_33 = (byte)((uint)uVar1 >> 8);
    bStack_32 = (byte)((uint)uVar1 >> 0x10);
    bStack_31 = (byte)((uint)uVar1 >> 0x18);
    memcpy(local_38,local_54,param_4);
    uVar7 = param_1[0x22];
    uVar12 = param_1[0x23];
    uVar5 = param_1[0x24];
    uVar9 = param_1[0x25];
    local_38[param_4] = 0x80;
    param_1[0x22] =
         uVar7 ^ CONCAT13(local_38[3],CONCAT12(local_38[2],CONCAT11(local_38[1],local_38[0])));
    param_1[0x23] = uVar12 ^ CONCAT13(bStack_31,CONCAT12(bStack_32,CONCAT11(bStack_33,local_38[4])))
    ;
    param_1[0x24] = uVar5 ^ local_30;
    param_1[0x25] = uVar9 ^ uStack_2c;
  }
  param_1[0x14] = uVar3;
  param_1[0x15] = uVar4;
  return 1;
}
