// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CipherUpdate、FUN_00130938、memset、FUN_0013061c、EVP_CipherInit_ex，操作全局量 DAT_001dc0cc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00130d2c
// 地址：0x130d2c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00130d2c(int param_1,uint *param_2,uint param_3,uint *param_4,uint param_5,int param_6,
                 int param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  uint *puVar12;
  byte *pbVar13;
  uint uVar14;
  byte *pbVar15;
  uint *in;
  uint *out;
  uint *out_00;
  uint *out_01;
  uint *puVar16;
  uint uVar17;
  int local_34;
  int local_30;
  int local_2c [2];

  cVar4 = *(char *)(param_1 + 0x9b) + '\x01';
  local_34 = 0x10;
  *(char *)(param_1 + 0x9b) = cVar4;
  if ((((((cVar4 == '\0') &&
         (cVar4 = *(char *)(param_1 + 0x9a) + '\x01', *(char *)(param_1 + 0x9a) = cVar4,
         cVar4 == '\0')) &&
        (cVar4 = *(char *)(param_1 + 0x99) + '\x01', *(char *)(param_1 + 0x99) = cVar4,
        cVar4 == '\0')) &&
       (((cVar4 = *(char *)(param_1 + 0x98) + '\x01', *(char *)(param_1 + 0x98) = cVar4,
         cVar4 == '\0' &&
         (cVar4 = *(char *)(param_1 + 0x97) + '\x01', *(char *)(param_1 + 0x97) = cVar4,
         cVar4 == '\0')) &&
        ((cVar4 = *(char *)(param_1 + 0x96) + '\x01', *(char *)(param_1 + 0x96) = cVar4,
         cVar4 == '\0' &&
         ((cVar4 = *(char *)(param_1 + 0x95) + '\x01', *(char *)(param_1 + 0x95) = cVar4,
          cVar4 == '\0' &&
          (cVar4 = *(char *)(param_1 + 0x94) + '\x01', *(char *)(param_1 + 0x94) = cVar4,
          cVar4 == '\0')))))))) &&
      (cVar4 = *(char *)(param_1 + 0x93) + '\x01', *(char *)(param_1 + 0x93) = cVar4, cVar4 == '\0')
      ) && (((((cVar4 = *(char *)(param_1 + 0x92) + '\x01', *(char *)(param_1 + 0x92) = cVar4,
               cVar4 == '\0' &&
               (cVar4 = *(char *)(param_1 + 0x91) + '\x01', *(char *)(param_1 + 0x91) = cVar4,
               cVar4 == '\0')) &&
              (cVar4 = *(char *)(param_1 + 0x90) + '\x01', *(char *)(param_1 + 0x90) = cVar4,
              cVar4 == '\0')) &&
             ((cVar4 = *(char *)(param_1 + 0x8f) + '\x01', *(char *)(param_1 + 0x8f) = cVar4,
              cVar4 == '\0' &&
              (cVar4 = *(char *)(param_1 + 0x8e) + '\x01', *(char *)(param_1 + 0x8e) = cVar4,
              cVar4 == '\0')))) &&
            (cVar4 = *(char *)(param_1 + 0x8d) + '\x01', *(char *)(param_1 + 0x8d) = cVar4,
            cVar4 == '\0')))) {
    *(char *)(param_1 + 0x8c) = *(char *)(param_1 + 0x8c) + '\x01';
  }
  out = (uint *)(param_1 + 0x6c);
  in = (uint *)(param_1 + 0x8c);
  iVar5 = EVP_CipherUpdate(*(EVP_CIPHER_CTX **)(param_1 + 0x5c),(uchar *)out,&local_34,(uchar *)in,
                           0x10);
  if ((iVar5 != 0) && (local_34 == 0x10)) {
    if (*(int *)(param_1 + 0x68) != 0x10) {
      cVar4 = *(char *)(param_1 + 0x9b) + '\x01';
      *(char *)(param_1 + 0x9b) = cVar4;
      if ((((cVar4 == '\0') &&
           (cVar4 = *(char *)(param_1 + 0x9a) + '\x01', *(char *)(param_1 + 0x9a) = cVar4,
           cVar4 == '\0')) &&
          (cVar4 = *(char *)(param_1 + 0x99) + '\x01', *(char *)(param_1 + 0x99) = cVar4,
          cVar4 == '\0')) &&
         (((((cVar4 = *(char *)(param_1 + 0x98) + '\x01', *(char *)(param_1 + 0x98) = cVar4,
             cVar4 == '\0' &&
             (cVar4 = *(char *)(param_1 + 0x97) + '\x01', *(char *)(param_1 + 0x97) = cVar4,
             cVar4 == '\0')) &&
            ((cVar4 = *(char *)(param_1 + 0x96) + '\x01', *(char *)(param_1 + 0x96) = cVar4,
             cVar4 == '\0' &&
             ((cVar4 = *(char *)(param_1 + 0x95) + '\x01', *(char *)(param_1 + 0x95) = cVar4,
              cVar4 == '\0' &&
              (cVar4 = *(char *)(param_1 + 0x94) + '\x01', *(char *)(param_1 + 0x94) = cVar4,
              cVar4 == '\0')))))) &&
           ((cVar4 = *(char *)(param_1 + 0x93) + '\x01', *(char *)(param_1 + 0x93) = cVar4,
            cVar4 == '\0' &&
            ((((cVar4 = *(char *)(param_1 + 0x92) + '\x01', *(char *)(param_1 + 0x92) = cVar4,
               cVar4 == '\0' &&
               (cVar4 = *(char *)(param_1 + 0x91) + '\x01', *(char *)(param_1 + 0x91) = cVar4,
               cVar4 == '\0')) &&
              (cVar4 = *(char *)(param_1 + 0x90) + '\x01', *(char *)(param_1 + 0x90) = cVar4,
              cVar4 == '\0')) &&
             ((cVar4 = *(char *)(param_1 + 0x8f) + '\x01', *(char *)(param_1 + 0x8f) = cVar4,
              cVar4 == '\0' &&
              (cVar4 = *(char *)(param_1 + 0x8e) + '\x01', *(char *)(param_1 + 0x8e) = cVar4,
              cVar4 == '\0')))))))) &&
          (cVar4 = *(char *)(param_1 + 0x8d) + '\x01', *(char *)(param_1 + 0x8d) = cVar4,
          cVar4 == '\0')))) {
        *(char *)(param_1 + 0x8c) = *(char *)(param_1 + 0x8c) + '\x01';
      }
      iVar5 = EVP_CipherUpdate(*(EVP_CIPHER_CTX **)(param_1 + 0x5c),(uchar *)(param_1 + 0x7c),
                               &local_34,(uchar *)in,0x10);
      if (iVar5 == 0) {
        return false;
      }
      if (local_34 != 0x10) {
        return false;
      }
    }
    cVar4 = *(char *)(param_1 + 0x9b) + '\x01';
    *(char *)(param_1 + 0x9b) = cVar4;
    if (((((cVar4 == '\0') &&
          (cVar4 = *(char *)(param_1 + 0x9a) + '\x01', *(char *)(param_1 + 0x9a) = cVar4,
          cVar4 == '\0')) &&
         ((cVar4 = *(char *)(param_1 + 0x99) + '\x01', *(char *)(param_1 + 0x99) = cVar4,
          cVar4 == '\0' &&
          ((((cVar4 = *(char *)(param_1 + 0x98) + '\x01', *(char *)(param_1 + 0x98) = cVar4,
             cVar4 == '\0' &&
             (cVar4 = *(char *)(param_1 + 0x97) + '\x01', *(char *)(param_1 + 0x97) = cVar4,
             cVar4 == '\0')) &&
            (cVar4 = *(char *)(param_1 + 0x96) + '\x01', *(char *)(param_1 + 0x96) = cVar4,
            cVar4 == '\0')) &&
           ((cVar4 = *(char *)(param_1 + 0x95) + '\x01', *(char *)(param_1 + 0x95) = cVar4,
            cVar4 == '\0' &&
            (cVar4 = *(char *)(param_1 + 0x94) + '\x01', *(char *)(param_1 + 0x94) = cVar4,
            cVar4 == '\0')))))))) &&
        ((cVar4 = *(char *)(param_1 + 0x93) + '\x01', *(char *)(param_1 + 0x93) = cVar4,
         cVar4 == '\0' &&
         ((cVar4 = *(char *)(param_1 + 0x92) + '\x01', *(char *)(param_1 + 0x92) = cVar4,
          cVar4 == '\0' &&
          (cVar4 = *(char *)(param_1 + 0x91) + '\x01', *(char *)(param_1 + 0x91) = cVar4,
          cVar4 == '\0')))))) &&
       ((cVar4 = *(char *)(param_1 + 0x90) + '\x01', *(char *)(param_1 + 0x90) = cVar4,
        cVar4 == '\0' &&
        (((cVar4 = *(char *)(param_1 + 0x8f) + '\x01', *(char *)(param_1 + 0x8f) = cVar4,
          cVar4 == '\0' &&
          (cVar4 = *(char *)(param_1 + 0x8e) + '\x01', *(char *)(param_1 + 0x8e) = cVar4,
          cVar4 == '\0')) &&
         (cVar4 = *(char *)(param_1 + 0x8d) + '\x01', *(char *)(param_1 + 0x8d) = cVar4,
         cVar4 == '\0')))))) {
      *(char *)(param_1 + 0x8c) = *(char *)(param_1 + 0x8c) + '\x01';
    }
    iVar5 = EVP_CipherUpdate(*(EVP_CIPHER_CTX **)(param_1 + 0x5c),(uchar *)in,&local_34,(uchar *)in,
                             0x10);
    if ((iVar5 != 0) && (local_34 == 0x10)) {
      uVar11 = *(uint *)(param_1 + 0x68);
      if (uVar11 == 0x18) {
        *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x90);
        *(uint *)(param_1 + 0x94) = *in;
        *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0x84);
        *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 0x88);
      }
      if ((int)((uint)*(ushort *)(param_1 + 0x14) << 0x1f) < 0) {
        if (param_3 != 0 && param_2 != (uint *)0x0) {
          uVar7 = uVar11;
          if (param_3 <= uVar11) {
            uVar7 = param_3;
          }
          if (uVar7 != 0) {
            puVar16 = (uint *)(param_1 + 0x7c);
            if (uVar7 - 1 < 0xf || out < param_2 + 4 && param_2 < puVar16) {
              pbVar10 = (byte *)(param_1 + 0x6b);
              pbVar15 = (byte *)((int)param_2 + -1);
              pbVar13 = pbVar10 + uVar7;
              do {
                pbVar10 = pbVar10 + 1;
                pbVar15 = pbVar15 + 1;
                *pbVar10 = *pbVar10 ^ *pbVar15;
              } while (pbVar13 != pbVar10);
            }
            else {
              uVar9 = param_2[1];
              uVar17 = param_2[2];
              uVar6 = param_2[3];
              *out = *out ^ *param_2;
              *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) ^ uVar9;
              *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) ^ uVar17;
              *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) ^ uVar6;
              if (uVar7 >> 4 != 1) {
                uVar9 = param_2[5];
                uVar17 = param_2[6];
                uVar6 = param_2[7];
                *puVar16 = *puVar16 ^ param_2[4];
                *(uint *)(param_1 + 0x80) = *(uint *)(param_1 + 0x80) ^ uVar9;
                *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) ^ uVar17;
                *(uint *)(param_1 + 0x88) = *(uint *)(param_1 + 0x88) ^ uVar6;
              }
              uVar9 = uVar7 & 0xfffffff0;
              if ((uVar7 & 0xf) != 0) {
                uVar17 = uVar9 + 1;
                *(byte *)(param_1 + uVar9 + 0x6c) =
                     *(byte *)((int)param_2 + uVar9) ^ *(byte *)(param_1 + uVar9 + 0x6c);
                if (uVar17 < uVar7) {
                  uVar6 = uVar9 + 2;
                  *(byte *)(param_1 + uVar17 + 0x6c) =
                       *(byte *)((int)param_2 + uVar17) ^ *(byte *)(param_1 + uVar17 + 0x6c);
                  if (uVar6 < uVar7) {
                    uVar17 = uVar9 + 3;
                    *(byte *)(param_1 + uVar6 + 0x6c) =
                         *(byte *)((int)param_2 + uVar6) ^ *(byte *)(param_1 + uVar6 + 0x6c);
                    if (uVar17 < uVar7) {
                      uVar6 = uVar9 + 4;
                      *(byte *)(param_1 + uVar17 + 0x6c) =
                           *(byte *)((int)param_2 + uVar17) ^ *(byte *)(param_1 + uVar17 + 0x6c);
                      if (uVar6 < uVar7) {
                        uVar17 = uVar9 + 5;
                        *(byte *)(param_1 + uVar6 + 0x6c) =
                             *(byte *)((int)param_2 + uVar6) ^ *(byte *)(param_1 + uVar6 + 0x6c);
                        if (uVar17 < uVar7) {
                          uVar6 = uVar9 + 6;
                          *(byte *)(param_1 + uVar17 + 0x6c) =
                               *(byte *)((int)param_2 + uVar17) ^ *(byte *)(param_1 + uVar17 + 0x6c)
                          ;
                          if (uVar6 < uVar7) {
                            uVar17 = uVar9 + 7;
                            *(byte *)(param_1 + uVar6 + 0x6c) =
                                 *(byte *)((int)param_2 + uVar6) ^ *(byte *)(param_1 + uVar6 + 0x6c)
                            ;
                            if (uVar17 < uVar7) {
                              uVar6 = uVar9 + 8;
                              *(byte *)(param_1 + uVar17 + 0x6c) =
                                   *(byte *)((int)param_2 + uVar17) ^
                                   *(byte *)(param_1 + uVar17 + 0x6c);
                              if (uVar6 < uVar7) {
                                uVar17 = uVar9 + 9;
                                *(byte *)(param_1 + uVar6 + 0x6c) =
                                     *(byte *)((int)param_2 + uVar6) ^
                                     *(byte *)(param_1 + uVar6 + 0x6c);
                                if (uVar17 < uVar7) {
                                  uVar6 = uVar9 + 10;
                                  *(byte *)(param_1 + uVar17 + 0x6c) =
                                       *(byte *)((int)param_2 + uVar17) ^
                                       *(byte *)(param_1 + uVar17 + 0x6c);
                                  if (uVar6 < uVar7) {
                                    uVar17 = uVar9 + 0xb;
                                    *(byte *)(param_1 + uVar6 + 0x6c) =
                                         *(byte *)((int)param_2 + uVar6) ^
                                         *(byte *)(param_1 + uVar6 + 0x6c);
                                    if (uVar17 < uVar7) {
                                      uVar6 = uVar9 + 0xc;
                                      *(byte *)(param_1 + uVar17 + 0x6c) =
                                           *(byte *)((int)param_2 + uVar17) ^
                                           *(byte *)(param_1 + uVar17 + 0x6c);
                                      if (uVar6 < uVar7) {
                                        uVar17 = uVar9 + 0xd;
                                        *(byte *)(param_1 + uVar6 + 0x6c) =
                                             *(byte *)((int)param_2 + uVar6) ^
                                             *(byte *)(param_1 + uVar6 + 0x6c);
                                        if (uVar17 < uVar7) {
                                          uVar9 = uVar9 + 0xe;
                                          *(byte *)(param_1 + uVar17 + 0x6c) =
                                               *(byte *)((int)param_2 + uVar17) ^
                                               *(byte *)(param_1 + uVar17 + 0x6c);
                                          if (uVar9 < uVar7) {
                                            *(byte *)(param_1 + uVar9 + 0x6c) =
                                                 *(byte *)((int)param_2 + uVar9) ^
                                                 *(byte *)(param_1 + uVar9 + 0x6c);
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
          if (uVar11 < param_3) {
            param_3 = param_3 - uVar11;
            puVar16 = (uint *)((int)param_2 + uVar11);
            uVar7 = param_3;
            if (0xf < param_3) {
              uVar7 = 0x10;
            }
            if (uVar7 - 1 < 0xf ||
                puVar16 < (uint *)(param_1 + 0x9c) && in < (uint *)(uVar11 + 0x10 + (int)param_2)) {
              *(byte *)(param_1 + 0x8c) =
                   *(byte *)(param_1 + 0x8c) ^ *(byte *)((int)param_2 + uVar11);
              if (((((param_3 != 1) &&
                    (*(byte *)(param_1 + 0x8d) =
                          *(byte *)((int)puVar16 + 1) ^ *(byte *)(param_1 + 0x8d), param_3 != 2)) &&
                   ((*(byte *)(param_1 + 0x8e) =
                          *(byte *)((int)puVar16 + 2) ^ *(byte *)(param_1 + 0x8e), param_3 != 3 &&
                    (((*(byte *)(param_1 + 0x8f) =
                            *(byte *)((int)puVar16 + 3) ^ *(byte *)(param_1 + 0x8f), param_3 != 4 &&
                      (*(byte *)(param_1 + 0x90) = (byte)puVar16[1] ^ *(byte *)(param_1 + 0x90),
                      param_3 != 5)) &&
                     (*(byte *)(param_1 + 0x91) =
                           *(byte *)((int)puVar16 + 5) ^ *(byte *)(param_1 + 0x91), param_3 != 6))))
                   )) && ((*(byte *)(param_1 + 0x92) =
                                *(byte *)((int)puVar16 + 6) ^ *(byte *)(param_1 + 0x92),
                          param_3 != 7 &&
                          (*(byte *)(param_1 + 0x93) =
                                *(byte *)((int)puVar16 + 7) ^ *(byte *)(param_1 + 0x93),
                          param_3 != 8)))) &&
                 ((*(byte *)(param_1 + 0x94) = (byte)puVar16[2] ^ *(byte *)(param_1 + 0x94),
                  param_3 != 9 &&
                  (((*(byte *)(param_1 + 0x95) =
                          *(byte *)((int)puVar16 + 9) ^ *(byte *)(param_1 + 0x95), param_3 != 10 &&
                    (*(byte *)(param_1 + 0x96) =
                          *(byte *)((int)puVar16 + 10) ^ *(byte *)(param_1 + 0x96), param_3 != 0xb))
                   && ((*(byte *)(param_1 + 0x97) =
                             *(byte *)((int)puVar16 + 0xb) ^ *(byte *)(param_1 + 0x97),
                       param_3 != 0xc &&
                       (((*(byte *)(param_1 + 0x98) = (byte)puVar16[3] ^ *(byte *)(param_1 + 0x98),
                         param_3 != 0xd &&
                         (*(byte *)(param_1 + 0x99) =
                               *(byte *)((int)puVar16 + 0xd) ^ *(byte *)(param_1 + 0x99),
                         param_3 != 0xe)) &&
                        (*(byte *)(param_1 + 0x9a) =
                              *(byte *)((int)puVar16 + 0xe) ^ *(byte *)(param_1 + 0x9a),
                        0xf < param_3)))))))))) {
                *(byte *)(param_1 + 0x9b) =
                     *(byte *)((int)puVar16 + 0xf) ^ *(byte *)(param_1 + 0x9b);
              }
            }
            else {
              uVar7 = puVar16[1];
              uVar9 = puVar16[2];
              uVar17 = puVar16[3];
              *in = *in ^ *puVar16;
              *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) ^ uVar7;
              *(uint *)(param_1 + 0x94) = *(uint *)(param_1 + 0x94) ^ uVar9;
              *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) ^ uVar17;
            }
          }
        }
        if (param_5 != 0 && param_4 != (uint *)0x0) {
          uVar7 = param_5;
          if (uVar11 <= param_5) {
            uVar7 = uVar11;
          }
          if (uVar7 != 0) {
            puVar16 = (uint *)(param_1 + 0x7c);
            if (uVar7 - 1 < 0xf || out < param_4 + 4 && param_4 < puVar16) {
              pbVar10 = (byte *)(param_1 + 0x6b);
              pbVar15 = (byte *)((int)param_4 + -1);
              pbVar13 = pbVar10 + uVar7;
              do {
                pbVar10 = pbVar10 + 1;
                pbVar15 = pbVar15 + 1;
                *pbVar10 = *pbVar10 ^ *pbVar15;
              } while (pbVar10 != pbVar13);
            }
            else {
              uVar9 = param_4[1];
              uVar17 = param_4[2];
              uVar6 = param_4[3];
              *out = *out ^ *param_4;
              *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) ^ uVar9;
              *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) ^ uVar17;
              *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) ^ uVar6;
              if (uVar7 >> 4 != 1) {
                uVar9 = param_4[5];
                uVar17 = param_4[6];
                uVar6 = param_4[7];
                *puVar16 = *puVar16 ^ param_4[4];
                *(uint *)(param_1 + 0x80) = *(uint *)(param_1 + 0x80) ^ uVar9;
                *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) ^ uVar17;
                *(uint *)(param_1 + 0x88) = *(uint *)(param_1 + 0x88) ^ uVar6;
              }
              uVar9 = uVar7 & 0xfffffff0;
              if ((uVar7 & 0xf) != 0) {
                uVar17 = uVar9 + 1;
                *(byte *)(param_1 + uVar9 + 0x6c) =
                     *(byte *)((int)param_4 + uVar9) ^ *(byte *)(param_1 + uVar9 + 0x6c);
                if (uVar17 < uVar7) {
                  uVar6 = uVar9 + 2;
                  *(byte *)(param_1 + uVar17 + 0x6c) =
                       *(byte *)((int)param_4 + uVar17) ^ *(byte *)(param_1 + uVar17 + 0x6c);
                  if (uVar6 < uVar7) {
                    uVar17 = uVar9 + 3;
                    *(byte *)(param_1 + uVar6 + 0x6c) =
                         *(byte *)((int)param_4 + uVar6) ^ *(byte *)(param_1 + uVar6 + 0x6c);
                    if (uVar17 < uVar7) {
                      uVar6 = uVar9 + 4;
                      *(byte *)(param_1 + uVar17 + 0x6c) =
                           *(byte *)((int)param_4 + uVar17) ^ *(byte *)(param_1 + uVar17 + 0x6c);
                      if (uVar6 < uVar7) {
                        uVar17 = uVar9 + 5;
                        *(byte *)(param_1 + uVar6 + 0x6c) =
                             *(byte *)((int)param_4 + uVar6) ^ *(byte *)(param_1 + uVar6 + 0x6c);
                        if (uVar17 < uVar7) {
                          uVar6 = uVar9 + 6;
                          *(byte *)(param_1 + uVar17 + 0x6c) =
                               *(byte *)((int)param_4 + uVar17) ^ *(byte *)(param_1 + uVar17 + 0x6c)
                          ;
                          if (uVar6 < uVar7) {
                            uVar17 = uVar9 + 7;
                            *(byte *)(param_1 + uVar6 + 0x6c) =
                                 *(byte *)((int)param_4 + uVar6) ^ *(byte *)(param_1 + uVar6 + 0x6c)
                            ;
                            if (uVar17 < uVar7) {
                              uVar6 = uVar9 + 8;
                              *(byte *)(param_1 + uVar17 + 0x6c) =
                                   *(byte *)((int)param_4 + uVar17) ^
                                   *(byte *)(param_1 + uVar17 + 0x6c);
                              if (uVar6 < uVar7) {
                                uVar17 = uVar9 + 9;
                                *(byte *)(param_1 + uVar6 + 0x6c) =
                                     *(byte *)((int)param_4 + uVar6) ^
                                     *(byte *)(param_1 + uVar6 + 0x6c);
                                if (uVar17 < uVar7) {
                                  uVar6 = uVar9 + 10;
                                  *(byte *)(param_1 + uVar17 + 0x6c) =
                                       *(byte *)((int)param_4 + uVar17) ^
                                       *(byte *)(param_1 + uVar17 + 0x6c);
                                  if (uVar6 < uVar7) {
                                    uVar17 = uVar9 + 0xb;
                                    *(byte *)(param_1 + uVar6 + 0x6c) =
                                         *(byte *)((int)param_4 + uVar6) ^
                                         *(byte *)(param_1 + uVar6 + 0x6c);
                                    if (uVar17 < uVar7) {
                                      uVar6 = uVar9 + 0xc;
                                      *(byte *)(param_1 + uVar17 + 0x6c) =
                                           *(byte *)((int)param_4 + uVar17) ^
                                           *(byte *)(param_1 + uVar17 + 0x6c);
                                      if (uVar6 < uVar7) {
                                        uVar17 = uVar9 + 0xd;
                                        *(byte *)(param_1 + uVar6 + 0x6c) =
                                             *(byte *)((int)param_4 + uVar6) ^
                                             *(byte *)(param_1 + uVar6 + 0x6c);
                                        if (uVar17 < uVar7) {
                                          uVar9 = uVar9 + 0xe;
                                          *(byte *)(param_1 + uVar17 + 0x6c) =
                                               *(byte *)((int)param_4 + uVar17) ^
                                               *(byte *)(param_1 + uVar17 + 0x6c);
                                          if (uVar9 < uVar7) {
                                            *(byte *)(param_1 + uVar9 + 0x6c) =
                                                 *(byte *)((int)param_4 + uVar9) ^
                                                 *(byte *)(param_1 + uVar9 + 0x6c);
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
          if (uVar11 < param_5) {
            param_5 = param_5 - uVar11;
            puVar16 = (uint *)((int)param_4 + uVar11);
            uVar7 = param_5;
            if (0xf < param_5) {
              uVar7 = 0x10;
            }
            if (uVar7 - 1 < 0xf ||
                puVar16 < (uint *)(param_1 + 0x9c) && in < (uint *)(uVar11 + 0x10 + (int)param_4)) {
              *(byte *)(param_1 + 0x8c) =
                   *(byte *)(param_1 + 0x8c) ^ *(byte *)((int)param_4 + uVar11);
              if (((param_5 != 1) &&
                  (*(byte *)(param_1 + 0x8d) =
                        *(byte *)((int)puVar16 + 1) ^ *(byte *)(param_1 + 0x8d), param_5 != 2)) &&
                 (((((*(byte *)(param_1 + 0x8e) =
                           *(byte *)((int)puVar16 + 2) ^ *(byte *)(param_1 + 0x8e), param_5 != 3 &&
                     ((*(byte *)(param_1 + 0x8f) =
                            *(byte *)((int)puVar16 + 3) ^ *(byte *)(param_1 + 0x8f), param_5 != 4 &&
                      (*(byte *)(param_1 + 0x90) = (byte)puVar16[1] ^ *(byte *)(param_1 + 0x90),
                      param_5 != 5)))) &&
                    (*(byte *)(param_1 + 0x91) =
                          *(byte *)((int)puVar16 + 5) ^ *(byte *)(param_1 + 0x91), param_5 != 6)) &&
                   (((((*(byte *)(param_1 + 0x92) =
                             *(byte *)((int)puVar16 + 6) ^ *(byte *)(param_1 + 0x92), param_5 != 7
                       && (*(byte *)(param_1 + 0x93) =
                                *(byte *)((int)puVar16 + 7) ^ *(byte *)(param_1 + 0x93),
                          param_5 != 8)) &&
                      (*(byte *)(param_1 + 0x94) = (byte)puVar16[2] ^ *(byte *)(param_1 + 0x94),
                      param_5 != 9)) &&
                     ((*(byte *)(param_1 + 0x95) =
                            *(byte *)((int)puVar16 + 9) ^ *(byte *)(param_1 + 0x95), param_5 != 10
                      && (*(byte *)(param_1 + 0x96) =
                               *(byte *)((int)puVar16 + 10) ^ *(byte *)(param_1 + 0x96),
                         param_5 != 0xb)))) &&
                    ((*(byte *)(param_1 + 0x97) =
                           *(byte *)((int)puVar16 + 0xb) ^ *(byte *)(param_1 + 0x97), param_5 != 0xc
                     && ((*(byte *)(param_1 + 0x98) = (byte)puVar16[3] ^ *(byte *)(param_1 + 0x98),
                         param_5 != 0xd &&
                         (*(byte *)(param_1 + 0x99) =
                               *(byte *)((int)puVar16 + 0xd) ^ *(byte *)(param_1 + 0x99),
                         param_5 != 0xe)))))))) &&
                  (*(byte *)(param_1 + 0x9a) =
                        *(byte *)((int)puVar16 + 0xe) ^ *(byte *)(param_1 + 0x9a), 0xf < param_5))))
              {
                *(byte *)(param_1 + 0x9b) =
                     *(byte *)((int)puVar16 + 0xf) ^ *(byte *)(param_1 + 0x9b);
              }
            }
            else {
              uVar11 = puVar16[1];
              uVar7 = puVar16[2];
              uVar9 = puVar16[3];
              *in = *in ^ *puVar16;
              *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) ^ uVar11;
              *(uint *)(param_1 + 0x94) = *(uint *)(param_1 + 0x94) ^ uVar7;
              *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) ^ uVar9;
            }
          }
        }
      }
      else {
        if ((param_6 != 0 || param_4 != (uint *)0x0) || param_2 != (uint *)0x0) {
          uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          out_00 = (uint *)(param_1 + 0xb0);
          puVar16 = (uint *)(param_1 + 0xd0);
          out_01 = (uint *)(param_1 + 0xc0);
          puVar12 = (uint *)(param_1 + 0x9c);
          *out_00 = 0;
          *(undefined4 *)(param_1 + 0xb4) = uVar1;
          *(undefined4 *)(param_1 + 0xb8) = uVar2;
          *(undefined4 *)(param_1 + 0xbc) = uVar3;
          *out_01 = 0;
          *(undefined4 *)(param_1 + 0xc4) = uVar1;
          *(undefined4 *)(param_1 + 200) = uVar2;
          *(undefined4 *)(param_1 + 0xcc) = uVar3;
          *puVar16 = 0;
          *(undefined4 *)(param_1 + 0xd4) = uVar1;
          *(undefined4 *)(param_1 + 0xd8) = uVar2;
          *(undefined4 *)(param_1 + 0xdc) = uVar3;
          local_30 = 0x10;
          *puVar12 = 0;
          *(undefined4 *)(param_1 + 0xa0) = uVar1;
          *(undefined4 *)(param_1 + 0xa4) = uVar2;
          *(undefined4 *)(param_1 + 0xa8) = uVar3;
          local_2c[0] = 0x10;
          *out_00 = *out_00 ^ *puVar12;
          *(uint *)(param_1 + 0xb4) = *(uint *)(param_1 + 0xb4) ^ *(uint *)(param_1 + 0xa0);
          *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0xb8) ^ *(uint *)(param_1 + 0xa4);
          *(uint *)(param_1 + 0xbc) = *(uint *)(param_1 + 0xbc) ^ *(uint *)(param_1 + 0xa8);
          iVar5 = EVP_CipherUpdate(*(EVP_CIPHER_CTX **)(param_1 + 0x60),(uchar *)out_00,local_2c,
                                   (uchar *)out_00,0x10);
          if (iVar5 == 0) {
            return false;
          }
          if (local_2c[0] != 0x10) {
            return false;
          }
          *(undefined1 *)(param_1 + 0x9f) = 1;
          *out_01 = *out_01 ^ *puVar12;
          *(uint *)(param_1 + 0xc4) = *(uint *)(param_1 + 0xc4) ^ *(uint *)(param_1 + 0xa0);
          *(uint *)(param_1 + 200) = *(uint *)(param_1 + 200) ^ *(uint *)(param_1 + 0xa4);
          *(uint *)(param_1 + 0xcc) = *(uint *)(param_1 + 0xcc) ^ *(uint *)(param_1 + 0xa8);
          iVar5 = EVP_CipherUpdate(*(EVP_CIPHER_CTX **)(param_1 + 0x60),(uchar *)out_01,local_2c,
                                   (uchar *)out_01,0x10);
          if (iVar5 == 0) {
            return false;
          }
          if (local_2c[0] != 0x10) {
            return false;
          }
          iVar5 = *(int *)(param_1 + 0x68);
          if (iVar5 != 0x10) {
            *(undefined1 *)(param_1 + 0x9f) = 2;
            *puVar16 = *puVar12 ^ *puVar16;
            *(uint *)(param_1 + 0xd4) = *(uint *)(param_1 + 0xa0) ^ *(uint *)(param_1 + 0xd4);
            *(uint *)(param_1 + 0xd8) = *(uint *)(param_1 + 0xa4) ^ *(uint *)(param_1 + 0xd8);
            *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xa8) ^ *(uint *)(param_1 + 0xdc);
            iVar5 = EVP_CipherUpdate(*(EVP_CIPHER_CTX **)(param_1 + 0x60),(uchar *)puVar16,local_2c,
                                     (uchar *)puVar16,0x10);
            if (iVar5 == 0) {
              return false;
            }
            if (local_2c[0] != 0x10) {
              return false;
            }
            iVar5 = *(int *)(param_1 + 0x68);
          }
          if (param_2 == (uint *)0x0) {
            uVar11 = 0;
          }
          else {
            uVar11 = param_3;
          }
          if (param_6 == 0) {
            param_7 = param_6;
          }
          else {
            uVar11 = param_7 + uVar11;
          }
          if (param_4 == (uint *)0x0) {
            param_5 = 0;
          }
          else {
            uVar11 = uVar11 + param_5;
          }
          *(char *)(param_1 + 0x9f) = (char)uVar11;
          *(char *)(param_1 + 0xa3) = (char)iVar5 + '\x10';
          *(undefined4 *)(param_1 + 0xac) = 8;
          *(char *)(param_1 + 0x9c) = (char)(uVar11 >> 0x18);
          *(char *)(param_1 + 0x9d) = (char)(uVar11 >> 0x10);
          *(char *)(param_1 + 0x9e) = (char)(uVar11 >> 8);
          iVar5 = param_1 + 0x5c;
          *(undefined1 *)(param_1 + 0xa0) = 0;
          *(undefined1 *)(param_1 + 0xa1) = 0;
          *(undefined1 *)(param_1 + 0xa2) = 0;
          if ((param_2 != (uint *)0x0 && param_3 != 0) &&
             (iVar8 = FUN_00130938(iVar5,param_2), iVar8 == 0)) {
            return false;
          }
          if ((param_7 != 0 && param_6 != 0) && (iVar8 = FUN_00130938(iVar5,param_6), iVar8 == 0)) {
            return false;
          }
          if ((param_5 != 0 && param_4 != (uint *)0x0) &&
             (iVar8 = FUN_00130938(iVar5,param_4,param_5), iVar8 == 0)) {
            return false;
          }
          iVar8 = FUN_00130938(iVar5,&DAT_001dc0cc,1);
          if (iVar8 == 0) {
            return false;
          }
          iVar8 = *(int *)(param_1 + 0xac);
          if (iVar8 != 0) {
            memset((void *)(iVar8 + (int)puVar12),0,0x10 - iVar8);
            iVar5 = FUN_0013061c(iVar5,puVar12);
            if (iVar5 == 0) {
              return false;
            }
          }
          iVar5 = EVP_CipherInit_ex(*(EVP_CIPHER_CTX **)(param_1 + 0x5c),
                                    *(EVP_CIPHER **)(param_1 + 100),(ENGINE *)0x0,(uchar *)out_00,
                                    (uchar *)0x0,1);
          if (iVar5 == 0) {
            return false;
          }
          iVar5 = EVP_CipherUpdate(*(EVP_CIPHER_CTX **)(param_1 + 0x5c),(uchar *)out_00,&local_30,
                                   (uchar *)(*(int *)(param_1 + 0x68) + (int)out_00),0x10);
          if (iVar5 == 0) {
            return false;
          }
          if (local_30 != 0x10) {
            return false;
          }
          iVar5 = EVP_CipherUpdate(*(EVP_CIPHER_CTX **)(param_1 + 0x5c),(uchar *)out_01,&local_30,
                                   (uchar *)out_00,0x10);
          if (iVar5 == 0) {
            return false;
          }
          if (local_30 != 0x10) {
            return false;
          }
          if (*(int *)(param_1 + 0x68) != 0x10) {
            iVar5 = EVP_CipherUpdate(*(EVP_CIPHER_CTX **)(param_1 + 0x5c),(uchar *)puVar16,&local_30
                                     ,(uchar *)out_01,0x10);
            if (iVar5 == 0) {
              return false;
            }
            if (local_30 != 0x10) {
              return false;
            }
          }
        }
        if ((param_3 != 0) && (uVar11 = *(uint *)(param_1 + 0x50), uVar11 != 0)) {
          uVar9 = *(uint *)(param_1 + 0x68);
          puVar16 = (uint *)(param_1 + 0xb0);
          uVar7 = uVar11;
          if (uVar9 <= uVar11) {
            uVar7 = uVar9;
          }
          if (uVar7 != 0) {
            puVar12 = (uint *)(param_1 + 0x7c);
            if (uVar7 - 1 < 0xf || out < (uint *)(param_1 + 0xc0) && puVar16 < puVar12) {
              pbVar10 = (byte *)(param_1 + 0x6b);
              do {
                pbVar15 = pbVar10 + 1;
                *pbVar15 = pbVar10[0x45] ^ *pbVar15;
                pbVar10 = pbVar15;
              } while (pbVar15 != (byte *)(param_1 + 0x6b) + uVar7);
            }
            else {
              *out = *out ^ *puVar16;
              *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) ^ *(uint *)(param_1 + 0xb4);
              *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) ^ *(uint *)(param_1 + 0xb8);
              *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) ^ *(uint *)(param_1 + 0xbc);
              if (uVar7 >> 4 != 1) {
                *puVar12 = *(uint *)(param_1 + 0xc0) ^ *puVar12;
                *(uint *)(param_1 + 0x80) = *(uint *)(param_1 + 0xc4) ^ *(uint *)(param_1 + 0x80);
                *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 200) ^ *(uint *)(param_1 + 0x84);
                *(uint *)(param_1 + 0x88) = *(uint *)(param_1 + 0xcc) ^ *(uint *)(param_1 + 0x88);
              }
              uVar17 = uVar7 & 0xfffffff0;
              if ((uVar7 & 0xf) != 0) {
                uVar6 = uVar17 + 1;
                *(byte *)(param_1 + uVar17 + 0x6c) =
                     *(byte *)((int)puVar16 + uVar17) ^ *(byte *)(param_1 + uVar17 + 0x6c);
                if (uVar6 < uVar7) {
                  uVar14 = uVar17 + 2;
                  *(byte *)(param_1 + uVar6 + 0x6c) =
                       *(byte *)((int)puVar16 + uVar6) ^ *(byte *)(param_1 + uVar6 + 0x6c);
                  if (uVar14 < uVar7) {
                    uVar6 = uVar17 + 3;
                    *(byte *)(param_1 + uVar14 + 0x6c) =
                         *(byte *)((int)puVar16 + uVar14) ^ *(byte *)(param_1 + uVar14 + 0x6c);
                    if (uVar6 < uVar7) {
                      uVar14 = uVar17 + 4;
                      *(byte *)(param_1 + uVar6 + 0x6c) =
                           *(byte *)((int)puVar16 + uVar6) ^ *(byte *)(param_1 + uVar6 + 0x6c);
                      if (uVar14 < uVar7) {
                        uVar6 = uVar17 + 5;
                        *(byte *)(param_1 + uVar14 + 0x6c) =
                             *(byte *)((int)puVar16 + uVar14) ^ *(byte *)(param_1 + uVar14 + 0x6c);
                        if (uVar6 < uVar7) {
                          uVar14 = uVar17 + 6;
                          *(byte *)(param_1 + uVar6 + 0x6c) =
                               *(byte *)((int)puVar16 + uVar6) ^ *(byte *)(param_1 + uVar6 + 0x6c);
                          if (uVar14 < uVar7) {
                            uVar6 = uVar17 + 7;
                            *(byte *)(param_1 + uVar14 + 0x6c) =
                                 *(byte *)((int)puVar16 + uVar14) ^
                                 *(byte *)(param_1 + uVar14 + 0x6c);
                            if (uVar6 < uVar7) {
                              uVar14 = uVar17 + 8;
                              *(byte *)(param_1 + uVar6 + 0x6c) =
                                   *(byte *)((int)puVar16 + uVar6) ^
                                   *(byte *)(param_1 + uVar6 + 0x6c);
                              if (uVar14 < uVar7) {
                                uVar6 = uVar17 + 9;
                                *(byte *)(param_1 + uVar14 + 0x6c) =
                                     *(byte *)((int)puVar16 + uVar14) ^
                                     *(byte *)(param_1 + uVar14 + 0x6c);
                                if (uVar6 < uVar7) {
                                  uVar14 = uVar17 + 10;
                                  *(byte *)(param_1 + uVar6 + 0x6c) =
                                       *(byte *)((int)puVar16 + uVar6) ^
                                       *(byte *)(param_1 + uVar6 + 0x6c);
                                  if (uVar14 < uVar7) {
                                    uVar6 = uVar17 + 0xb;
                                    *(byte *)(param_1 + uVar14 + 0x6c) =
                                         *(byte *)((int)puVar16 + uVar14) ^
                                         *(byte *)(param_1 + uVar14 + 0x6c);
                                    if (uVar6 < uVar7) {
                                      uVar14 = uVar17 + 0xc;
                                      *(byte *)(param_1 + uVar6 + 0x6c) =
                                           *(byte *)((int)puVar16 + uVar6) ^
                                           *(byte *)(param_1 + uVar6 + 0x6c);
                                      if (uVar14 < uVar7) {
                                        uVar6 = uVar17 + 0xd;
                                        *(byte *)(param_1 + uVar14 + 0x6c) =
                                             *(byte *)((int)puVar16 + uVar14) ^
                                             *(byte *)(param_1 + uVar14 + 0x6c);
                                        if (uVar6 < uVar7) {
                                          uVar17 = uVar17 + 0xe;
                                          *(byte *)(param_1 + uVar6 + 0x6c) =
                                               *(byte *)((int)puVar16 + uVar6) ^
                                               *(byte *)(param_1 + uVar6 + 0x6c);
                                          if (uVar17 < uVar7) {
                                            *(byte *)(param_1 + uVar17 + 0x6c) =
                                                 *(byte *)((int)puVar16 + uVar17) ^
                                                 *(byte *)(param_1 + uVar17 + 0x6c);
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
          if (uVar9 < uVar11) {
            uVar11 = uVar11 - uVar9;
            puVar12 = (uint *)(uVar9 + 0x54 + param_1 + 0x5c);
            uVar7 = uVar11;
            if (0xf < uVar11) {
              uVar7 = 0x10;
            }
            if (uVar7 - 1 < 0xf ||
                puVar12 < (uint *)(param_1 + 0x9c) && in < (uint *)(param_1 + 0x5c + uVar9 + 100)) {
              *(byte *)(param_1 + 0x8c) =
                   *(byte *)((int)puVar16 + uVar9) ^ *(byte *)(param_1 + 0x8c);
              if ((((uVar11 != 1) &&
                   (*(byte *)(param_1 + 0x8d) =
                         *(byte *)((int)puVar16 + uVar9 + 1) ^ *(byte *)(param_1 + 0x8d),
                   uVar11 != 2)) &&
                  (*(byte *)(param_1 + 0x8e) =
                        *(byte *)((int)puVar16 + uVar9 + 2) ^ *(byte *)(param_1 + 0x8e), uVar11 != 3
                  )) && (((((*(byte *)(param_1 + 0x8f) =
                                  *(byte *)((int)puVar16 + uVar9 + 3) ^ *(byte *)(param_1 + 0x8f),
                            uVar11 != 4 &&
                            (*(byte *)(param_1 + 0x90) =
                                  *(byte *)((int)puVar16 + uVar9 + 4) ^ *(byte *)(param_1 + 0x90),
                            uVar11 != 5)) &&
                           ((*(byte *)(param_1 + 0x91) =
                                  *(byte *)((int)puVar16 + uVar9 + 5) ^ *(byte *)(param_1 + 0x91),
                            uVar11 != 6 &&
                            ((*(byte *)(param_1 + 0x92) =
                                   *(byte *)((int)puVar16 + uVar9 + 6) ^ *(byte *)(param_1 + 0x92),
                             uVar11 != 7 &&
                             (*(byte *)(param_1 + 0x93) =
                                   *(byte *)((int)puVar16 + uVar9 + 7) ^ *(byte *)(param_1 + 0x93),
                             uVar11 != 8)))))) &&
                          ((*(byte *)(param_1 + 0x94) =
                                 *(byte *)((int)puVar16 + uVar9 + 8) ^ *(byte *)(param_1 + 0x94),
                           uVar11 != 9 &&
                           (((*(byte *)(param_1 + 0x95) =
                                   *(byte *)((int)puVar16 + uVar9 + 9) ^ *(byte *)(param_1 + 0x95),
                             uVar11 != 10 &&
                             (*(byte *)(param_1 + 0x96) =
                                   *(byte *)((int)puVar16 + uVar9 + 10) ^ *(byte *)(param_1 + 0x96),
                             uVar11 != 0xb)) &&
                            (*(byte *)(param_1 + 0x97) =
                                  *(byte *)((int)puVar16 + uVar9 + 0xb) ^ *(byte *)(param_1 + 0x97),
                            uVar11 != 0xc)))))) &&
                         (((*(byte *)(param_1 + 0x98) =
                                 *(byte *)((int)puVar16 + uVar9 + 0xc) ^ *(byte *)(param_1 + 0x98),
                           uVar11 != 0xd &&
                           (*(byte *)(param_1 + 0x99) =
                                 *(byte *)((int)puVar16 + uVar9 + 0xd) ^ *(byte *)(param_1 + 0x99),
                           uVar11 != 0xe)) &&
                          (*(byte *)(param_1 + 0x9a) =
                                *(byte *)((int)puVar16 + uVar9 + 0xe) ^ *(byte *)(param_1 + 0x9a),
                          0xf < uVar11)))))) {
                *(byte *)(param_1 + 0x9b) =
                     *(byte *)((int)puVar16 + uVar9 + 0xf) ^ *(byte *)(param_1 + 0x9b);
              }
            }
            else {
              uVar11 = puVar12[1];
              uVar7 = puVar12[2];
              uVar9 = puVar12[3];
              *in = *puVar12 ^ *in;
              *(uint *)(param_1 + 0x90) = uVar11 ^ *(uint *)(param_1 + 0x90);
              *(uint *)(param_1 + 0x94) = uVar7 ^ *(uint *)(param_1 + 0x94);
              *(uint *)(param_1 + 0x98) = uVar9 ^ *(uint *)(param_1 + 0x98);
            }
          }
        }
      }
      iVar5 = EVP_CipherInit_ex(*(EVP_CIPHER_CTX **)(param_1 + 0x5c),*(EVP_CIPHER **)(param_1 + 100)
                                ,(ENGINE *)0x0,(uchar *)out,(uchar *)0x0,1);
      return iVar5 != 0;
    }
  }
  return false;
}
