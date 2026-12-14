// 功能：实现 a2d_ASN1_OBJECT：处理相关业务逻辑；调用 strlen、ERR_put_error、BN_new、CRYPTO_free、BN_set_word，使用字符串 "a_object.c"，并访问全局量 LAB_001d64be，根据条件分支处理。
// 名称：a2d_ASN1_OBJECT
// 地址：0x1d63e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int a2d_ASN1_OBJECT(uchar *out,int olen,char *buf,int num)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  ulong uVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  BIGNUM *a;
  byte *pbVar11;
  uint w;
  int iVar12;
  uint w_00;
  uchar *puVar13;
  uchar *local_60;
  int local_58;
  uchar *local_54;
  int local_50;
  uchar local_40 [28];

  if (num != 0) {
    if (num == -1) {
      num = strlen(buf);
      bVar1 = *buf;
    }
    else {
      bVar1 = *buf;
    }
    uVar4 = bVar1 - 0x30;
    if (uVar4 < 3) {
      if (num < 2) {
        ERR_put_error(0xd,100,0x8a,"a_object.c",0x7c);
        return 0;
      }
      iVar9 = num - 2;
      pbVar11 = (byte *)(buf + 2);
      if (iVar9 == 0) {
        return 0;
      }
      if (buf[1] == '.' || buf[1] == ' ') {
        a = (BIGNUM *)0x0;
        local_58 = 0;
        local_50 = 0x18;
        local_60 = local_40;
        do {
          w_00 = 0;
          bVar2 = false;
          pbVar8 = pbVar11;
          do {
            while( true ) {
              pbVar11 = pbVar8 + 1;
              uVar10 = (uint)*pbVar8;
              iVar9 = iVar9 + -1;
              if (uVar10 == 0x2e || uVar10 == 0x20) goto LAB_001d64be;
              w = uVar10 - 0x30;
              if (9 < w) {
                ERR_put_error(0xd,100,0x82,"a_object.c",0x92);
                goto LAB_001d6574;
              }
              bVar3 = (bool)(bVar2 ^ 1);
              if (w_00 < 0x19999991) {
                bVar3 = false;
              }
              pbVar8 = pbVar11;
              if (!bVar3) break;
              if ((a == (BIGNUM *)0x0) && (a = BN_new(), a == (BIGNUM *)0x0)) {
                if (local_60 == local_40) {
                  return 0;
                }
                CRYPTO_free(local_60);
                return 0;
              }
              iVar5 = BN_set_word(a,w_00);
              if (iVar5 == 0) {
                if (local_60 != local_40) goto LAB_001d657c;
                goto LAB_001d6584;
              }
LAB_001d64a0:
              iVar5 = BN_mul_word(a,10);
              if ((iVar5 == 0) || (iVar5 = BN_add_word(a,w), iVar5 == 0)) goto LAB_001d6574;
              bVar2 = true;
              if (iVar9 == 0) goto LAB_001d64be;
            }
            if (bVar2) goto LAB_001d64a0;
            w_00 = w + w_00 * 10;
          } while (iVar9 != 0);
LAB_001d64be:
          if (local_58 == 0) {
            if (0x27 < w_00 && (int)uVar4 < 2) {
              ERR_put_error(0xd,100,0x93,"a_object.c",0xa6);
              goto LAB_001d6574;
            }
            if (bVar2) {
              iVar5 = BN_add_word(a,uVar4 * 0x28);
              if (iVar5 != 0) goto LAB_001d661c;
              goto LAB_001d6574;
            }
            w_00 = w_00 + uVar4 * 0x28;
LAB_001d64e8:
            iVar12 = 0;
            pbVar8 = local_60 + -1;
            do {
              bVar1 = (byte)w_00;
              w_00 = w_00 >> 7;
              iVar12 = iVar12 + 1;
              pbVar8 = pbVar8 + 1;
              *pbVar8 = bVar1 & 0x7f;
            } while (w_00 != 0);
LAB_001d6502:
            iVar5 = local_58 + iVar12;
          }
          else {
            if (!bVar2) goto LAB_001d64e8;
LAB_001d661c:
            iVar5 = BN_num_bits(a);
            iVar5 = (iVar5 + 6) / 7;
            if (local_50 < iVar5) {
              if (local_60 != local_40) {
                CRYPTO_free(local_60);
              }
              local_50 = iVar5 + 0x20;
              local_60 = CRYPTO_malloc(local_50,"a_object.c",0xb8);
              if (local_60 != (uchar *)0x0) {
LAB_001d6640:
                iVar12 = 0;
                puVar13 = local_60 + -1;
                do {
                  uVar7 = BN_div_word(a,0x80);
                  iVar12 = iVar12 + 1;
                  if (uVar7 == 0xffffffff) goto LAB_001d6574;
                  puVar13 = puVar13 + 1;
                  *puVar13 = (uchar)uVar7;
                } while (iVar5 != iVar12);
                goto LAB_001d6502;
              }
              goto LAB_001d657c;
            }
            if (iVar5 != 0) goto LAB_001d6640;
            iVar12 = 0;
            iVar5 = local_58;
          }
          if (out == (uchar *)0x0) {
            local_58 = iVar5;
          }
          else {
            if (olen < iVar5) {
              ERR_put_error(0xd,100,0x6b,"a_object.c",0xce);
              goto LAB_001d6574;
            }
            if (1 < iVar12) {
              pbVar6 = out + local_58 + -1;
              pbVar8 = local_60 + iVar12;
              do {
                pbVar8 = pbVar8 + -1;
                pbVar6 = pbVar6 + 1;
                *pbVar6 = *pbVar8 | 0x80;
              } while (local_60 + 1 != pbVar8);
              local_58 = local_58 + iVar12 + -1;
            }
            out[local_58] = *local_60;
            local_58 = local_58 + 1;
          }
          if (iVar9 == 0) {
            if (local_60 != local_40) {
              CRYPTO_free(local_60);
            }
            if (a == (BIGNUM *)0x0) {
              return local_58;
            }
            BN_free(a);
            return local_58;
          }
        } while (uVar10 == 0x2e || uVar10 == 0x20);
      }
      else {
        local_60 = local_40;
        a = (BIGNUM *)0x0;
      }
      ERR_put_error(0xd,100,0x83,"a_object.c",0x85);
LAB_001d6574:
      local_54 = local_40;
      if (local_60 != local_54) {
LAB_001d657c:
        CRYPTO_free(local_60);
      }
      if (a != (BIGNUM *)0x0) {
LAB_001d6584:
        BN_free(a);
        return 0;
      }
    }
    else {
      ERR_put_error(0xd,100,0x7a,"a_object.c",0x77);
    }
  }
  return 0;
}
