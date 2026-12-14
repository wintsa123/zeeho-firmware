// 功能：实现 d2i_SSL_SESSION：处理相关业务逻辑；调用 ASN1_item_d2i、ASN1_item_free、SSL_SESSION_new、FUN_0002bb4c、memcpy，使用字符串 "ssl/ssl_asn1.c"，并访问全局量 DAT_0006d960，根据条件分支处理。
// 名称：d2i_SSL_SESSION
// 地址：0x2d86c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

SSL_SESSION * d2i_SSL_SESSION(SSL_SESSION **a,uchar **pp,long length)

{
  ushort uVar1;
  ASN1_VALUE *val;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  SSL_SESSION *ses;
  size_t *psVar8;
  uint *puVar9;
  undefined4 *puVar10;
  uchar *local_24 [2];

  local_24[0] = *pp;
  val = ASN1_item_d2i((ASN1_VALUE **)0x0,local_24,length,(ASN1_ITEM *)&DAT_0006d960);
  if (val == (ASN1_VALUE *)0x0) {
    ses = (SSL_SESSION *)0x0;
LAB_0002d8e4:
    ASN1_item_free(val,(ASN1_ITEM *)&DAT_0006d960);
    if (a == (SSL_SESSION **)0x0) goto LAB_0002d8fa;
  }
  else {
    if (a == (SSL_SESSION **)0x0) {
      ses = SSL_SESSION_new();
      if (ses == (SSL_SESSION *)0x0) {
        ASN1_item_free(val,(ASN1_ITEM *)&DAT_0006d960);
        goto LAB_0002d8fa;
      }
LAB_0002d89e:
      if (*(int *)val == 1) {
        iVar3 = *(int *)(val + 4);
        if (iVar3 == 0x100 || (iVar3 >> 8 == 3 || iVar3 >> 8 == 0xfe)) {
          piVar4 = *(int **)(val + 8);
          ses->ssl_version = iVar3;
          if (*piVar4 == 2) {
            uVar1 = *(ushort *)piVar4[2];
            *(uint *)(ses->krb5_client_princ + 0x70) =
                 (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8) | 0x3000000;
            iVar3 = FUN_0002bb4c();
            *(int *)(ses->krb5_client_princ + 0x6c) = iVar3;
            if (iVar3 != 0) {
              psVar8 = *(size_t **)(val + 0x14);
              if (psVar8 == (size_t *)0x0) {
                ses->sid_ctx[0x1c] = '\0';
                ses->sid_ctx[0x1d] = '\0';
                ses->sid_ctx[0x1e] = '\0';
                ses->sid_ctx[0x1f] = '\0';
              }
              else {
                if (0x20 < *psVar8) goto LAB_0002d8e4;
                memcpy(&ses->krb5_client_princ_len,(void *)psVar8[2],*psVar8);
                *(size_t *)(ses->sid_ctx + 0x1c) = *psVar8;
              }
              puVar9 = *(uint **)(val + 0x10);
              if (puVar9 == (uint *)0x0) {
                uVar5 = 0;
              }
              else {
                if (0x40 < *puVar9) goto LAB_0002d8e4;
                memcpy(ses->session_id,(void *)puVar9[2],*puVar9);
                uVar5 = *puVar9;
              }
              iVar3 = *(int *)(val + 0x20);
              iVar2 = *(int *)(val + 0x24);
              ses->key_arg_length = uVar5;
              if (iVar3 == 0 && iVar2 == 0) {
                iVar3 = time((time_t *)0x0);
              }
              iVar2 = *(int *)(val + 0x28);
              iVar6 = *(int *)(val + 0x2c);
              *(int *)(ses->krb5_client_princ + 100) = iVar3;
              if (iVar2 == 0 && iVar6 == 0) {
                iVar2 = 3;
              }
              *(int *)(ses->krb5_client_princ + 0x60) = iVar2;
              X509_free(*(X509 **)(ses->krb5_client_princ + 0x4c));
              psVar8 = *(size_t **)(val + 0x34);
              *(undefined4 *)(ses->krb5_client_princ + 0x4c) = *(undefined4 *)(val + 0x30);
              *(undefined4 *)(val + 0x30) = 0;
              if (psVar8 == (size_t *)0x0) {
                ses->krb5_client_princ[0x1c] = '\0';
                ses->krb5_client_princ[0x1d] = '\0';
                ses->krb5_client_princ[0x1e] = '\0';
                ses->krb5_client_princ[0x1f] = '\0';
              }
              else {
                if (0x20 < *psVar8) goto LAB_0002d8e4;
                memcpy(ses->krb5_client_princ + 0x20,(void *)psVar8[2],*psVar8);
                *(size_t *)(ses->krb5_client_princ + 0x1c) = *psVar8;
              }
              puVar10 = *(undefined4 **)(val + 0x3c);
              *(undefined4 *)(ses->krb5_client_princ + 0x58) = *(undefined4 *)(val + 0x38);
              CRYPTO_free(*(void **)(ses->krb5_client_princ + 0x84));
              ses->krb5_client_princ[0x84] = '\0';
              ses->krb5_client_princ[0x85] = '\0';
              ses->krb5_client_princ[0x86] = '\0';
              ses->krb5_client_princ[0x87] = '\0';
              if (puVar10 != (undefined4 *)0x0) {
                iVar3 = CRYPTO_strndup(puVar10[2],*puVar10,"ssl/ssl_asn1.c",0xd9);
                *(int *)(ses->krb5_client_princ + 0x84) = iVar3;
                if (iVar3 == 0) goto LAB_0002d8e4;
              }
              puVar10 = *(undefined4 **)(val + 0x50);
              CRYPTO_free(*(void **)(ses->krb5_client_princ + 0x40));
              ses->krb5_client_princ[0x40] = '\0';
              ses->krb5_client_princ[0x41] = '\0';
              ses->krb5_client_princ[0x42] = '\0';
              ses->krb5_client_princ[0x43] = '\0';
              if (puVar10 != (undefined4 *)0x0) {
                iVar3 = CRYPTO_strndup(puVar10[2],*puVar10,"ssl/ssl_asn1.c",0xd9);
                *(int *)(ses->krb5_client_princ + 0x40) = iVar3;
                if (iVar3 == 0) goto LAB_0002d8e4;
              }
              puVar10 = *(undefined4 **)(val + 0x54);
              CRYPTO_free(*(void **)(ses->krb5_client_princ + 0x44));
              ses->krb5_client_princ[0x44] = '\0';
              ses->krb5_client_princ[0x45] = '\0';
              ses->krb5_client_princ[0x46] = '\0';
              ses->krb5_client_princ[0x47] = '\0';
              if (puVar10 != (undefined4 *)0x0) {
                iVar3 = CRYPTO_strndup(puVar10[2],*puVar10,"ssl/ssl_asn1.c",0xd9);
                *(int *)(ses->krb5_client_princ + 0x44) = iVar3;
                if (iVar3 == 0) goto LAB_0002d8e4;
              }
              uVar7 = *(undefined4 *)(val + 0x48);
              *(undefined4 *)(ses->krb5_client_princ + 0xa0) = *(undefined4 *)(val + 0x40);
              *(undefined4 *)(ses->krb5_client_princ + 0xa4) = uVar7;
              CRYPTO_free(*(void **)(ses->krb5_client_princ + 0x98));
              puVar10 = *(undefined4 **)(val + 0x4c);
              if (puVar10 == (undefined4 *)0x0) {
                ses->krb5_client_princ[0x98] = '\0';
                ses->krb5_client_princ[0x99] = '\0';
                ses->krb5_client_princ[0x9a] = '\0';
                ses->krb5_client_princ[0x9b] = '\0';
              }
              else {
                uVar7 = *puVar10;
                *(undefined4 *)(ses->krb5_client_princ + 0x98) = puVar10[2];
                *(undefined4 *)(ses->krb5_client_princ + 0x9c) = uVar7;
                puVar10[2] = 0;
              }
              piVar4 = *(int **)(val + 0xc);
              if (piVar4 == (int *)0x0) {
                ses->krb5_client_princ[0x68] = '\0';
                ses->krb5_client_princ[0x69] = '\0';
                ses->krb5_client_princ[0x6a] = '\0';
                ses->krb5_client_princ[0x6b] = '\0';
              }
              else {
                if (*piVar4 != 1) {
                  ERR_put_error(0x14,0x67,0x10f,"ssl/ssl_asn1.c",0x156);
                  goto LAB_0002d8e4;
                }
                *(uint *)(ses->krb5_client_princ + 0x68) = (uint)*(byte *)piVar4[2];
              }
              puVar10 = *(undefined4 **)(val + 0x58);
              CRYPTO_free(*(void **)(ses->krb5_client_princ + 0xbc));
              ses->krb5_client_princ[0xbc] = '\0';
              ses->krb5_client_princ[0xbd] = '\0';
              ses->krb5_client_princ[0xbe] = '\0';
              ses->krb5_client_princ[0xbf] = '\0';
              if (puVar10 == (undefined4 *)0x0) {
LAB_0002db30:
                uVar7 = *(undefined4 *)(val + 0x68);
                *(undefined4 *)(ses->krb5_client_princ + 200) = *(undefined4 *)(val + 0x60);
                *(undefined4 *)(ses->krb5_client_princ + 0xac) = uVar7;
                CRYPTO_free(*(void **)(ses->krb5_client_princ + 0xb0));
                puVar10 = *(undefined4 **)(val + 0x6c);
                if (puVar10 == (undefined4 *)0x0) {
                  ses->krb5_client_princ[0xb0] = '\0';
                  ses->krb5_client_princ[0xb1] = '\0';
                  ses->krb5_client_princ[0xb2] = '\0';
                  ses->krb5_client_princ[0xb3] = '\0';
                  ses->krb5_client_princ[0xb4] = '\0';
                  ses->krb5_client_princ[0xb5] = '\0';
                  ses->krb5_client_princ[0xb6] = '\0';
                  ses->krb5_client_princ[0xb7] = '\0';
                }
                else {
                  uVar7 = *puVar10;
                  *(undefined4 *)(ses->krb5_client_princ + 0xb0) = puVar10[2];
                  *(undefined4 *)(ses->krb5_client_princ + 0xb4) = uVar7;
                  puVar10[2] = 0;
                }
                ses->krb5_client_princ[0xb8] = (uchar)*(undefined4 *)(val + 0x70);
                CRYPTO_free(*(void **)(ses->krb5_client_princ + 0xc0));
                puVar10 = *(undefined4 **)(val + 0x74);
                if (puVar10 == (undefined4 *)0x0) {
                  ses->krb5_client_princ[0xc0] = '\0';
                  ses->krb5_client_princ[0xc1] = '\0';
                  ses->krb5_client_princ[0xc2] = '\0';
                  ses->krb5_client_princ[0xc3] = '\0';
                  ses->krb5_client_princ[0xc4] = '\0';
                  ses->krb5_client_princ[0xc5] = '\0';
                  ses->krb5_client_princ[0xc6] = '\0';
                  ses->krb5_client_princ[199] = '\0';
                }
                else {
                  uVar7 = *puVar10;
                  *(undefined4 *)(ses->krb5_client_princ + 0xc0) = puVar10[2];
                  *(undefined4 *)(ses->krb5_client_princ + 0xc4) = uVar7;
                  puVar10[2] = 0;
                }
                ASN1_item_free(val,(ASN1_ITEM *)&DAT_0006d960);
                if ((a != (SSL_SESSION **)0x0) && (*a == (SSL_SESSION *)0x0)) {
                  *a = ses;
                }
                *pp = local_24[0];
                return ses;
              }
              iVar3 = CRYPTO_strndup(puVar10[2],*puVar10,"ssl/ssl_asn1.c",0xd9);
              *(int *)(ses->krb5_client_princ + 0xbc) = iVar3;
              if (iVar3 != 0) goto LAB_0002db30;
            }
          }
          else {
            ERR_put_error(0x14,0x67,0x89,"ssl/ssl_asn1.c",0x114);
          }
        }
        else {
          ERR_put_error(0x14,0x67,0x103,"ssl/ssl_asn1.c",0x10d);
        }
      }
      else {
        ERR_put_error(0x14,0x67,0xfe,"ssl/ssl_asn1.c",0x106);
      }
      goto LAB_0002d8e4;
    }
    ses = *a;
    if ((ses != (SSL_SESSION *)0x0) || (ses = SSL_SESSION_new(), ses != (SSL_SESSION *)0x0))
    goto LAB_0002d89e;
    ASN1_item_free(val,(ASN1_ITEM *)&DAT_0006d960);
  }
  if (*a == ses) {
    return (SSL_SESSION *)0x0;
  }
LAB_0002d8fa:
  SSL_SESSION_free(ses);
  return (SSL_SESSION *)0x0;
}
