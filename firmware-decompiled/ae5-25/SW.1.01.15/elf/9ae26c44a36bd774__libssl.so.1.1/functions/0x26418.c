// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000274ec、SSL_in_init、FUN_000428e4、FUN_00025828、FUN_00027428，使用字符串 "ssl/record/rec_layer_s3.c"，并访问全局量 LAB_000267ba，根据条件分支处理。
// 名称：FUN_00026418
// 地址：0x26418
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int FUN_00026418(int param_1,int param_2,int param_3,uint param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  EVP_CIPHER *cipher;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  undefined8 uVar17;
  uint local_fc;
  int local_ec;
  undefined8 auStack_e8 [16];

  uVar14 = *(uint *)(param_1 + 0xee8);
  *(undefined4 *)(param_1 + 0x14) = 1;
  if ((param_4 < uVar14) ||
     ((*(int *)(param_1 + 0x670) != 0 && (param_4 < *(int *)(param_1 + 0xef8) + uVar14)))) {
    uVar8 = 0x173;
    uVar11 = 0x10f;
    goto LAB_000267ba;
  }
  if (*(int *)(param_1 + 0x68) == 4) {
    iVar1 = FUN_000274ec(param_1,param_4,0,1);
    if (iVar1 == 0) {
      return -1;
    }
    *(undefined4 *)(param_1 + 0xee8) = 0;
    iVar1 = SSL_in_init(param_1);
  }
  else {
    *(undefined4 *)(param_1 + 0xee8) = 0;
    iVar1 = SSL_in_init(param_1);
  }
  if (((iVar1 != 0) && (iVar1 = FUN_000428e4(param_1), iVar1 == 0)) &&
     (*(int *)(param_1 + 0x68) != 6)) {
    iVar1 = (**(code **)(param_1 + 0x18))(param_1);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (iVar1 == 0) {
      return -1;
    }
  }
  if (*(int *)(param_1 + 0x670) != 0) {
    iVar1 = FUN_00025828(param_1,param_2,param_3 + uVar14,*(undefined4 *)(param_1 + 0xef8),&local_ec
                        );
    if (iVar1 < 1) {
LAB_000268c6:
      *(uint *)(param_1 + 0xee8) = uVar14;
      return iVar1;
    }
    uVar14 = uVar14 + local_ec;
  }
  if (uVar14 == param_4) {
    if ((*(int *)(param_1 + 0x4ec) << 0x1b < 0) &&
       (-1 < *(int *)(*(int *)(*(int *)(param_1 + 4) + 100) + 0x30) << 0x1c)) {
      FUN_00027428(param_1);
    }
    *param_5 = uVar14;
    return 1;
  }
  iVar13 = param_4 - uVar14;
  uVar2 = FUN_00037b04(param_1);
  uVar3 = FUN_00037b24(param_1);
  local_fc = *(uint *)(param_1 + 0x50c);
  if (local_fc < 0x21) {
    if ((local_fc == 0) || (*(EVP_CIPHER_CTX **)(param_1 + 1000) == (EVP_CIPHER_CTX *)0x0)) {
LAB_00026490:
      local_fc = 1;
    }
    else {
      cipher = EVP_CIPHER_CTX_cipher(*(EVP_CIPHER_CTX **)(param_1 + 1000));
      uVar5 = EVP_CIPHER_flags(cipher);
      if ((-1 < (int)(uVar5 << 8)) ||
         (-1 < *(int *)(*(int *)(*(int *)(param_1 + 4) + 100) + 0x30) << 0x1f)) goto LAB_00026490;
    }
    if (uVar3 <= uVar2 && (uVar2 != 0 && uVar3 != 0)) {
      do {
        iVar1 = FUN_00053c80(iVar13 + -1,uVar3);
        uVar12 = iVar1 + 1U;
        if (local_fc <= iVar1 + 1U) {
          uVar12 = local_fc;
        }
        uVar17 = FUN_00053edc(iVar13,uVar12);
        uVar6 = (uint)((ulonglong)uVar17 >> 0x20);
        uVar4 = (uint)uVar17;
        if (uVar4 < uVar2) {
          uVar9 = 0;
          if (uVar6 != 0) {
            iVar1 = uVar4 + 1;
            if (uVar12 <= uVar6) {
              uVar6 = uVar12;
            }
            uVar7 = uVar6;
            if (uVar6 == 0) {
              uVar7 = 1;
            }
            if (uVar6 < 5) {
              uVar15 = 0;
LAB_00026642:
              uVar9 = uVar15 + 1;
              *(int *)((int)auStack_e8 + uVar15 * 4) = iVar1;
              if (uVar9 < uVar6) {
                iVar10 = uVar9 * 4;
                uVar9 = uVar15 + 2;
                *(int *)((int)auStack_e8 + iVar10) = iVar1;
                if (uVar9 < uVar6) {
                  iVar10 = uVar9 * 4;
                  uVar9 = uVar15 + 3;
                  *(int *)((int)auStack_e8 + iVar10) = iVar1;
                  if (uVar9 < uVar6) {
                    iVar10 = uVar9 * 4;
                    uVar9 = uVar15 + 4;
                    *(int *)((int)auStack_e8 + iVar10) = iVar1;
                  }
                }
              }
            }
            else {
              uVar9 = uVar7 >> 2;
              auStack_e8[0] = CONCAT44(iVar1,iVar1);
              if (uVar9 == 1) {
                uVar9 = 4;
              }
              else {
                auStack_e8[2] = auStack_e8[0];
                auStack_e8[3] = auStack_e8[0];
                if (uVar9 == 2) {
                  uVar9 = 8;
                }
                else {
                  auStack_e8[4] = auStack_e8[0];
                  auStack_e8[5] = auStack_e8[0];
                  if (uVar9 == 3) {
                    uVar9 = 0xc;
                  }
                  else {
                    auStack_e8[6] = auStack_e8[0];
                    auStack_e8[7] = auStack_e8[0];
                    if (uVar9 == 4) {
                      uVar9 = 0x10;
                    }
                    else {
                      auStack_e8[8] = auStack_e8[0];
                      auStack_e8[9] = auStack_e8[0];
                      if (uVar9 == 5) {
                        uVar9 = 0x14;
                      }
                      else {
                        auStack_e8[10] = auStack_e8[0];
                        auStack_e8[0xb] = auStack_e8[0];
                        if (uVar9 == 7) {
                          auStack_e8[0xc] = auStack_e8[0];
                          auStack_e8[0xd] = auStack_e8[0];
                          uVar9 = 0x1c;
                        }
                        else {
                          uVar9 = 0x18;
                        }
                      }
                    }
                  }
                }
              }
              uVar15 = uVar7 & 0xfffffffc;
              auStack_e8[1] = auStack_e8[0];
              if ((uVar7 & 3) != 0) goto LAB_00026642;
            }
            if (uVar12 <= uVar9) goto LAB_00026558;
          }
          uVar7 = uVar12 - uVar9;
          uVar6 = uVar9 + 1;
          uVar15 = uVar7 - 1;
          if (uVar12 < uVar6) {
            uVar7 = 1;
          }
          bVar16 = uVar12 == uVar6;
          if (uVar6 <= uVar12) {
            bVar16 = uVar15 == 2;
          }
          if ((uVar6 <= uVar12 && 1 < uVar15) && !bVar16) {
            uVar6 = uVar7 >> 2;
            uVar17 = CONCAT44(uVar4,uVar4);
            iVar1 = uVar9 * 4;
            *(undefined8 *)((int)auStack_e8 + iVar1) = uVar17;
            *(undefined8 *)((int)auStack_e8 + iVar1 + 8) = uVar17;
            if (uVar6 != 1) {
              *(undefined8 *)((int)auStack_e8 + iVar1 + 0x10) = uVar17;
              *(undefined8 *)((int)auStack_e8 + iVar1 + 0x18) = uVar17;
              if (uVar6 != 2) {
                *(undefined8 *)((int)auStack_e8 + iVar1 + 0x20) = uVar17;
                *(undefined8 *)((int)auStack_e8 + iVar1 + 0x28) = uVar17;
                if (uVar6 != 3) {
                  *(undefined8 *)((int)auStack_e8 + iVar1 + 0x30) = uVar17;
                  *(undefined8 *)((int)auStack_e8 + iVar1 + 0x38) = uVar17;
                  if (uVar6 != 4) {
                    *(undefined8 *)((int)auStack_e8 + iVar1 + 0x40) = uVar17;
                    *(undefined8 *)((int)auStack_e8 + iVar1 + 0x48) = uVar17;
                    if (uVar6 != 5) {
                      *(undefined8 *)((int)auStack_e8 + iVar1 + 0x50) = uVar17;
                      *(undefined8 *)((int)auStack_e8 + iVar1 + 0x58) = uVar17;
                      if (uVar6 != 6) {
                        *(undefined8 *)((int)auStack_e8 + iVar1 + 0x60) = uVar17;
                        *(undefined8 *)((int)auStack_e8 + iVar1 + 0x68) = uVar17;
                        if (uVar6 != 7) {
                          *(undefined8 *)((int)auStack_e8 + iVar1 + 0x70) = uVar17;
                          *(undefined8 *)((int)auStack_e8 + iVar1 + 0x78) = uVar17;
                        }
                      }
                    }
                  }
                }
              }
            }
            uVar9 = uVar9 + (uVar7 & 0xfffffffc);
            if (uVar7 == (uVar7 & 0xfffffffc)) goto LAB_00026558;
            uVar6 = uVar9 + 1;
          }
          *(uint *)((int)auStack_e8 + uVar9 * 4) = uVar4;
          if (uVar6 < uVar12) {
            *(uint *)((int)auStack_e8 + uVar6 * 4) = uVar4;
            if (uVar9 + 2 < uVar12) {
              *(uint *)((int)auStack_e8 + (uVar9 + 2) * 4) = uVar4;
            }
          }
        }
        else if (uVar12 - 1 < 3) {
          uVar6 = 0;
LAB_0002675e:
          *(uint *)((int)auStack_e8 + uVar6 * 4) = uVar2;
          if (uVar6 + 1 < uVar12) {
            *(uint *)((int)auStack_e8 + (uVar6 + 1) * 4) = uVar2;
            if (uVar6 + 2 < uVar12) {
              *(uint *)((int)auStack_e8 + (uVar6 + 2) * 4) = uVar2;
            }
          }
        }
        else {
          uVar6 = uVar12 >> 2;
          auStack_e8[0] = CONCAT44(uVar2,uVar2);
          auStack_e8[1] = auStack_e8[0];
          if ((((uVar6 == 1) ||
               (auStack_e8[2] = auStack_e8[0], auStack_e8[3] = auStack_e8[0], uVar6 == 2)) ||
              (auStack_e8[4] = auStack_e8[0], auStack_e8[5] = auStack_e8[0], uVar6 == 3)) ||
             (((auStack_e8[6] = auStack_e8[0], auStack_e8[7] = auStack_e8[0], uVar6 == 4 ||
               (auStack_e8[8] = auStack_e8[0], auStack_e8[9] = auStack_e8[0], uVar6 == 5)) ||
              ((auStack_e8[10] = auStack_e8[0], auStack_e8[0xb] = auStack_e8[0], uVar6 == 6 ||
               (auStack_e8[0xc] = auStack_e8[0], auStack_e8[0xd] = auStack_e8[0], uVar6 != 8)))))) {
            uVar6 = uVar12 & 0xfffffffc;
            if ((uVar12 & 3) != 0) goto LAB_0002675e;
          }
          else {
            auStack_e8[0xe] = auStack_e8[0];
            auStack_e8[0xf] = auStack_e8[0];
          }
        }
LAB_00026558:
        iVar1 = FUN_00025948(param_1,param_2,param_3 + uVar14,auStack_e8,uVar12,0,&local_ec);
        if (iVar1 < 1) goto LAB_000268c6;
        if (local_ec == iVar13) {
          iVar10 = iVar13;
          goto LAB_00026914;
        }
        if ((param_2 == 0x17) && (*(int *)(param_1 + 0x4ec) << 0x1f < 0)) {
          iVar10 = local_ec;
LAB_00026914:
          *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0xd0) = 0;
          if (((iVar13 == iVar1) && (*(int *)(param_1 + 0x4ec) << 0x1b < 0)) &&
             (-1 < *(int *)(*(int *)(*(int *)(param_1 + 4) + 100) + 0x30) << 0x1c)) {
            FUN_00027428(param_1);
            iVar10 = local_ec;
          }
          *param_5 = iVar10 + uVar14;
          return 1;
        }
        iVar13 = iVar13 - local_ec;
        uVar14 = uVar14 + local_ec;
      } while( true );
    }
    uVar8 = 0x24a;
  }
  else {
    uVar8 = 0x23a;
  }
  uVar11 = 0x44;
LAB_000267ba:
  FUN_00042048(param_1,0x50,0x9e,uVar11,"ssl/record/rec_layer_s3.c",uVar8);
  return -1;
}
