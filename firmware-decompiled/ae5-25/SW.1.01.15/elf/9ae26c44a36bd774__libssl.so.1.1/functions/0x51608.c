// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0002f074、SSL_version、X509_get_signature_nid、OPENSSL_sk_num、OPENSSL_sk_value，操作全局量 LAB_00051922、LAB_00051918，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00051608
// 地址：0x51608
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_00051608(SSL *param_1,X509 *param_2,EVP_PKEY *param_3,int param_4,int param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  X509_NAME *pXVar4;
  X509 *a;
  X509_NAME *pXVar5;
  int iVar6;
  int *piVar7;
  bool bVar8;
  uint uVar9;
  char *pcVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  short *psVar15;
  uint uVar16;
  int *piVar17;
  EVP_PKEY *local_40;
  uint *local_3c;
  int local_38;
  uint local_34;
  int local_2c [2];

  piVar17 = (int *)param_1[2].error;
  uVar9 = piVar17[4] & 0x30000;
  if (param_5 == -1) {
    if ((param_2 == (X509 *)0x0 || param_3 == (EVP_PKEY *)0x0) ||
       (iVar2 = FUN_0002f074(param_3,local_2c), iVar2 == 0)) {
      return 0;
    }
    local_3c = (uint *)(param_1->mac_flags + 0x27c + local_2c[0] * 4);
    if ((piVar17[4] & 0x30001U) == 0) {
      uVar16 = 0x850;
      uVar13 = 0x50;
    }
    else {
      uVar16 = 0xef0;
      uVar13 = 0x6f0;
    }
    local_40 = param_3;
    if (uVar9 == 0) {
LAB_00051922:
      uVar16 = 1;
      iVar2 = SSL_version(param_1);
      if (iVar2 >> 8 != 3) {
LAB_00051918:
        uVar9 = uVar9 | 0x30;
        goto LAB_00051830;
      }
LAB_000518f0:
      bVar8 = false;
      iVar2 = local_2c[0];
      if (uVar16 != 0) {
        bVar8 = true;
      }
LAB_000518f8:
      iVar3 = SSL_version(param_1);
      if (iVar3 < 0x303) {
        bVar8 = false;
      }
      if (!bVar8) {
        if (uVar13 == 0) goto LAB_00051688;
        goto LAB_00051918;
      }
      if ((*(int *)(param_1->mac_flags + 0x26c) == 0) && (*(int *)(param_1->mac_flags + 0x268) == 0)
         ) {
        switch(iVar2) {
        case 0:
          iVar2 = piVar17[0x34];
          local_38 = 0x41;
          if (iVar2 != 0) {
            local_34 = 6;
LAB_00051a84:
            if (piVar17[0x35] != 0) {
              psVar15 = (short *)(iVar2 + -2);
              iVar2 = 0;
              do {
                psVar15 = psVar15 + 1;
                puVar11 = &DAT_000708cc;
                do {
                  if (*(short *)(puVar11 + 1) == *psVar15) {
                    if ((puVar11[2] == 0x40) && (puVar11[4] == local_34)) goto LAB_00051b28;
                    break;
                  }
                  puVar11 = puVar11 + 8;
                } while (puVar11 != (undefined4 *)&DAT_00070c0c);
                iVar2 = iVar2 + 1;
              } while (iVar2 != piVar17[0x35]);
            }
            if (uVar13 == 0) goto LAB_00051860;
            goto LAB_00051830;
          }
          break;
        default:
          iVar2 = -1;
          goto LAB_000519ba;
        case 2:
          iVar2 = piVar17[0x34];
          local_38 = 0x71;
          if (iVar2 != 0) {
            local_34 = 0x74;
            goto LAB_00051a84;
          }
          break;
        case 3:
          iVar2 = piVar17[0x34];
          local_38 = 0x1a0;
          if (iVar2 != 0) {
            local_34 = 0x198;
            goto LAB_00051a84;
          }
          break;
        case 4:
          iVar2 = piVar17[0x34];
          local_38 = 0x327;
          if (iVar2 != 0) {
            local_34 = 0x32b;
            goto LAB_00051a84;
          }
          break;
        case 5:
          iVar2 = piVar17[0x34];
          local_38 = 0x3d9;
          if (iVar2 != 0) {
            local_34 = 0x3d3;
            goto LAB_00051a84;
          }
          break;
        case 6:
          iVar2 = piVar17[0x34];
          local_38 = 0x3da;
          if (iVar2 != 0) {
            local_34 = 0x3d4;
            goto LAB_00051a84;
          }
        }
LAB_00051b28:
        iVar2 = X509_get_signature_nid(param_2);
        if (local_38 != iVar2) goto LAB_00051b3a;
LAB_000519ba:
        local_38 = iVar2;
        local_34 = uVar9 | 0x10;
      }
      else {
        iVar2 = X509_get_signature_nid(param_2);
        if (piVar17[0x39] != 0) {
          iVar3 = 0;
          piVar7 = (int *)(piVar17[0x38] + -4);
          do {
            piVar7 = piVar7 + 1;
            iVar3 = iVar3 + 1;
            if (*(int *)(*piVar7 + 0x18) == iVar2) {
              iVar2 = 0;
              goto LAB_000519ba;
            }
          } while (iVar3 != piVar17[0x39]);
        }
        local_38 = 0;
LAB_00051b3a:
        if (uVar13 == 0) goto LAB_00051860;
        local_34 = uVar9;
      }
      uVar9 = local_34 | 0x20;
      for (iVar2 = 0; iVar3 = OPENSSL_sk_num(param_4), iVar2 < iVar3; iVar2 = iVar2 + 1) {
        OPENSSL_sk_value(param_4,iVar2);
        if (local_38 != -1) {
          iVar3 = X509_get_signature_nid();
          if (local_38 == 0) {
            if (piVar17[0x39] == 0) goto LAB_00051a12;
            piVar7 = (int *)(piVar17[0x38] + -4);
            iVar6 = 0;
            while( true ) {
              piVar7 = piVar7 + 1;
              iVar6 = iVar6 + 1;
              if (iVar3 == *(int *)(*piVar7 + 0x18)) break;
              if (iVar6 == piVar17[0x39]) goto LAB_00051a12;
            }
          }
          else if (iVar3 != local_38) {
LAB_00051a12:
            if (uVar13 == 0) goto LAB_00051860;
            uVar9 = local_34;
            goto LAB_00051830;
          }
        }
      }
      iVar2 = FUN_0004ff70(param_1,param_2,1);
      if (iVar2 != 0) goto LAB_0005169c;
      if (uVar13 == 0) goto LAB_00051860;
      if (param_1->in_handshake == 0) goto LAB_00051848;
LAB_000516b0:
      uVar14 = uVar9 | 0x80;
      iVar2 = 0;
      do {
        iVar3 = OPENSSL_sk_num(param_4);
        if (iVar3 <= iVar2) {
          uVar9 = uVar14;
          if (param_1->in_handshake != 0) goto LAB_00051854;
          goto LAB_000516ec;
        }
        uVar12 = OPENSSL_sk_value(param_4,iVar2);
        iVar3 = FUN_0004ff70(param_1,uVar12,0);
        iVar2 = iVar2 + 1;
      } while (iVar3 != 0);
      if (uVar13 == 0) {
LAB_00051964:
        uVar9 = uVar14;
        goto LAB_00051860;
      }
      uVar14 = uVar9;
      if (param_1->in_handshake == 0) goto LAB_00051978;
      uVar9 = uVar9 | 0x600;
LAB_000518e6:
      if ((uVar13 & ~uVar9) != 0) goto LAB_00051860;
    }
    else {
      iVar2 = X509_chain_check_suiteb(0,param_2,param_4);
      uVar13 = uVar16;
      if (iVar2 == 0) {
        uVar9 = 0x800;
        goto LAB_00051922;
      }
      iVar2 = SSL_version(param_1);
      if (iVar2 >> 8 == 3) {
        bVar8 = true;
        uVar16 = 1;
        uVar9 = 0;
        iVar2 = local_2c[0];
        goto LAB_000518f8;
      }
      uVar9 = 0x30;
      uVar16 = 1;
LAB_00051830:
      iVar2 = FUN_0004ff70(param_1,param_2,1);
      if (iVar2 == 0) {
        if (param_1->in_handshake != 0) goto LAB_000516a8;
LAB_00051848:
        uVar14 = uVar9 | 0x80;
        if (uVar16 == 0) goto LAB_00051854;
LAB_00051978:
        uVar9 = uVar14;
LAB_000516ec:
        iVar2 = EVP_PKEY_id(local_40);
        if (iVar2 == 0x74) {
          cVar1 = '\x02';
LAB_00051936:
          iVar2 = param_1->mac_flags;
          if (*(int *)(iVar2 + 0x220) != 0) {
            pcVar10 = (char *)(*(int *)(iVar2 + 0x21c) + -1);
            do {
              pcVar10 = pcVar10 + 1;
              if (*pcVar10 == cVar1) {
                uVar9 = uVar9 | 0x400;
                goto LAB_0005170c;
              }
            } while (pcVar10 != (char *)(*(int *)(iVar2 + 0x21c) + *(int *)(iVar2 + 0x220) + -1));
          }
          if (uVar13 == 0) {
            uVar13 = 0;
            goto LAB_00051860;
          }
        }
        else {
          if (iVar2 == 0x198) {
            cVar1 = '@';
            goto LAB_00051936;
          }
          if (iVar2 == 6) {
            cVar1 = '\x01';
            goto LAB_00051936;
          }
          iVar2 = param_1->mac_flags;
          uVar9 = uVar9 | 0x400;
        }
LAB_0005170c:
        uVar12 = *(undefined4 *)(iVar2 + 0x224);
        iVar2 = OPENSSL_sk_num(uVar12);
        if (iVar2 != 0) {
          pXVar4 = X509_get_issuer_name(param_2);
          iVar2 = 0;
LAB_0005173c:
          iVar3 = OPENSSL_sk_num(uVar12);
          if (iVar2 < iVar3) goto LAB_0005172a;
          for (iVar3 = 0; iVar2 = OPENSSL_sk_num(param_4,iVar2), iVar3 < iVar2; iVar3 = iVar3 + 1) {
            a = (X509 *)OPENSSL_sk_value(param_4,iVar3);
            pXVar4 = X509_get_issuer_name(a);
            iVar2 = 0;
            while( true ) {
              iVar6 = OPENSSL_sk_num(uVar12);
              if (iVar6 <= iVar2) break;
              pXVar5 = (X509_NAME *)OPENSSL_sk_value(uVar12);
              iVar6 = X509_NAME_cmp(pXVar4,pXVar5);
              iVar2 = iVar2 + 1;
              if (iVar6 == 0) goto LAB_0005196c;
            }
          }
          uVar14 = uVar9;
          if (uVar13 == 0) goto LAB_00051964;
          goto LAB_000518e6;
        }
LAB_0005196c:
        uVar9 = uVar9 | 0x200;
      }
      else {
LAB_0005169c:
        uVar9 = uVar9 | 0x40;
        if (param_1->in_handshake == 0) goto LAB_00051848;
LAB_000516a8:
        uVar14 = uVar9;
        if (uVar16 != 0) goto LAB_000516b0;
LAB_00051854:
        uVar9 = uVar14 | 0x600;
      }
      if (uVar13 != 0) goto LAB_000518e6;
    }
    uVar9 = uVar9 | 1;
  }
  else {
    if (param_5 == -2) {
      piVar7 = (int *)*piVar17;
      param_5 = ((int)piVar7 - (int)(piVar17 + 5) >> 2) * -0x33333333;
    }
    else {
      piVar7 = piVar17 + param_5 * 5 + 5;
    }
    local_40 = (EVP_PKEY *)piVar7[1];
    param_2 = (X509 *)*piVar7;
    local_3c = (uint *)(param_1->mac_flags + 0x27c + param_5 * 4);
    uVar16 = piVar17[4] & 0x30001;
    if (param_2 == (X509 *)0x0 || local_40 == (EVP_PKEY *)0x0) {
      uVar13 = 0;
      iVar2 = SSL_version(param_1);
      uVar9 = 0;
      goto joined_r0x0005186a;
    }
    param_4 = piVar7[2];
    if (uVar9 == 0) {
LAB_0005167a:
      iVar2 = SSL_version(param_1);
      if (iVar2 >> 8 == 3) {
        uVar13 = 0;
        local_2c[0] = param_5;
        goto LAB_000518f0;
      }
LAB_00051688:
      iVar2 = FUN_0004ff70(param_1,param_2,1);
      uVar13 = 0;
      if (iVar2 == 0) goto LAB_00051860;
      uVar13 = 0;
      goto LAB_0005169c;
    }
    iVar2 = X509_chain_check_suiteb(0,param_2,param_4);
    uVar9 = 0;
    uVar13 = 0;
    if (iVar2 == 0) {
      uVar9 = 0x800;
      goto LAB_0005167a;
    }
  }
LAB_00051860:
  iVar2 = SSL_version(param_1);
joined_r0x0005186a:
  if ((iVar2 >> 8 == 3) && (iVar2 = SSL_version(param_1), 0x302 < iVar2)) {
    uVar9 = *local_3c & 0x102 | uVar9;
  }
  else {
    uVar9 = uVar9 | 0x102;
  }
  if (uVar13 == 0) {
    if ((int)(uVar9 << 0x1f) < 0) {
      *local_3c = uVar9;
    }
    else {
      *local_3c = *local_3c & 0x102;
      uVar9 = 0;
    }
  }
  return uVar9;
LAB_0005172a:
  pXVar5 = (X509_NAME *)OPENSSL_sk_value(uVar12,iVar2);
  iVar3 = X509_NAME_cmp(pXVar4,pXVar5);
  iVar2 = iVar2 + 1;
  if (iVar3 == 0) goto LAB_0005196c;
  goto LAB_0005173c;
}
