// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00027408、FUN_00042048、FUN_000428e4、SSL_in_init、SSL_is_init_finished，使用字符串 "ssl/record/rec_layer_d1.c"，并访问全局量 LAB_00024d32，根据条件分支处理。
// 名称：FUN_0002483c
// 地址：0x2483c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_0002483c(SSL *param_1,int param_2,int *param_3,void *param_4,uint param_5,int param_6,
                size_t *param_7)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  long lVar4;
  BIO *b;
  SSL_CTX *pSVar5;
  stack_st_void *psVar6;
  SSL_SESSION *c;
  SSL_CTX **ppSVar7;
  undefined4 uVar8;
  uint uVar9;
  GEN_SESSION_CB pGVar10;
  COMP_CTX *pCVar11;
  int *piVar12;
  int *piVar13;
  SRTP_PROTECTION_PROFILE *pSVar14;
  int iVar15;
  undefined4 uVar16;
  int *piVar17;
  stack_st_X509_NAME *psVar18;
  uint uVar19;
  SRTP_PROTECTION_PROFILE *local_60;
  char local_54 [48];

  if ((param_1[3].srtp_profile == (SRTP_PROTECTION_PROFILE *)0x0) &&
     (iVar3 = FUN_00027408(), iVar3 == 0)) {
    return -1;
  }
  if ((param_2 != 0x16 && (param_2 != 0 && param_2 != 0x17)) || (param_6 != 0 && param_2 != 0x17)) {
    uVar8 = 0x169;
LAB_00024d32:
    FUN_00042048(param_1,0x50,0x102,0x44,"ssl/record/rec_layer_d1.c",uVar8);
    return -1;
  }
  iVar3 = FUN_000428e4(param_1);
  if ((iVar3 == 0) && (iVar3 = SSL_in_init(param_1), iVar3 != 0)) {
    iVar3 = (*(code *)param_1->rwstate)(param_1);
    if (iVar3 < 0) {
      return iVar3;
    }
    if (iVar3 == 0) {
      return -1;
    }
  }
  local_60 = (SRTP_PROTECTION_PROFILE *)0x0;
LAB_000248b6:
  while( true ) {
    do {
      param_1->bbio = (BIO *)0x1;
      iVar3 = SSL_is_init_finished(param_1);
      if (((iVar3 != 0) && (param_1[5].verify_result == 0)) &&
         (iVar3 = FUN_00024214(*(undefined4 *)(param_1[9].verify_mode + 0x30)), iVar3 != 0)) {
        piVar17 = *(int **)(iVar3 + 8);
        FUN_00027290(&param_1[3].srtp_profile);
        pCVar11 = (COMP_CTX *)*piVar17;
        param_1[9].enc_write_ctx = (EVP_CIPHER_CTX *)piVar17[1];
        param_1[9].expand = pCVar11;
        pSVar14 = (SRTP_PROTECTION_PROFILE *)piVar17[2];
        uVar9 = piVar17[4];
        uVar19 = piVar17[5];
        param_1[3].tlsext_heartbeat = piVar17[3];
        param_1[3].srtp_profile = pSVar14;
        param_1[3].tlsext_hb_pending = uVar9;
        param_1[3].tlsext_hb_seq = uVar19;
        param_1[3].renegotiate = piVar17[6];
        ppSVar7 = &param_1[5].ctx;
        piVar12 = piVar17 + 7;
        do {
          piVar13 = piVar12 + 4;
          iVar15 = piVar12[1];
          lVar4 = piVar12[2];
          psVar6 = (stack_st_void *)piVar12[3];
          *ppSVar7 = (SSL_CTX *)*piVar12;
          ppSVar7[1] = (SSL_CTX *)iVar15;
          ppSVar7[2] = (SSL_CTX *)lVar4;
          ((CRYPTO_EX_DATA *)(ppSVar7 + 3))->sk = psVar6;
          ppSVar7 = ppSVar7 + 4;
          piVar12 = piVar13;
        } while (piVar13 != piVar17 + 0x13);
        iVar15 = *piVar17;
        *(undefined4 *)(param_1[9].sid_ctx + 0x12) = *(undefined4 *)(iVar15 + 5);
        *(undefined2 *)(param_1[9].sid_ctx + 0x16) = *(undefined2 *)(iVar15 + 9);
        CRYPTO_free(*(void **)(iVar3 + 8));
        FUN_00024178(iVar3);
      }
      iVar3 = FUN_00022dcc(param_1);
    } while (0 < iVar3);
    iVar3 = FUN_000428d0(param_1);
    if (iVar3 != 0) {
      return -1;
    }
    if ((param_1[5].verify_result != 0) && (param_1[3].next_proto_negotiated != (uchar *)0xf1))
    break;
    *(undefined4 *)&param_1[3].next_proto_negotiated_len = 0;
    iVar3 = FUN_000299e8(param_1);
    if (0 < iVar3) {
      uVar9 = param_1[5].debug;
      *(undefined4 *)&param_1[3].next_proto_negotiated_len = 1;
      if (uVar9 != 0x15) {
        if (param_1[5].verify_result != 0) goto LAB_000248fe;
        goto LAB_00024904;
      }
      goto LAB_00024af2;
    }
    iVar3 = FUN_00047330(param_1);
    if (iVar3 < 1) {
      return iVar3;
    }
  }
  uVar9 = param_1[5].debug;
  if (uVar9 == 0x15) {
LAB_00024af2:
    iVar3 = SSL_in_init(param_1);
    if ((iVar3 == 0) &&
       ((*(int *)param_1->enc_read_ctx[2].final != 0 ||
        (*(int *)(param_1->enc_read_ctx[2].final + 4) != 0)))) {
      FUN_00022cec(param_1);
    }
  }
  else {
LAB_000248fe:
    param_1[9].generate_session_id = (GEN_SESSION_CB)0x0;
LAB_00024904:
    if ((uVar9 & 0xfffffffd) != 0x14) goto LAB_00024af2;
  }
  if ((*(int *)(param_1->mac_flags + 0xdc) != 0) && (param_1[5].debug != 0x16)) {
    iVar3 = FUN_00024604(param_1,param_1[9].verify_mode + 0x2c,&param_1[5].first_packet);
    if (iVar3 < 0) {
      return -1;
    }
LAB_00024932:
    param_1[5].verify_result = 0;
    param_1[5].mode = 1;
    goto LAB_000248b6;
  }
  uVar9 = param_1->new_session;
  if ((uVar9 & 2) != 0) {
    param_1[5].mode = 1;
    param_1[5].verify_result = 0;
    param_1->bbio = (BIO *)0x1;
    return 0;
  }
  iVar3 = param_1[5].debug;
  if (iVar3 == param_2) {
    iVar3 = SSL_in_init(param_1);
    if (((iVar3 != 0) && (param_2 == 0x17)) && (param_1[2].cert == (cert_st *)0x0)) {
      uVar8 = 0x1f8;
      uVar16 = 100;
      goto LAB_00024a00;
    }
    if (param_3 == (int *)0x0) goto LAB_00024c94;
  }
  else {
    if (iVar3 != 0x14) {
      if (iVar3 != 0x15) {
        if ((int)(uVar9 << 0x1f) < 0) goto LAB_00024b26;
        if (iVar3 == 0x16) {
          iVar3 = FUN_000428e4(param_1);
          if (iVar3 == 0) {
            if ((param_1[5].max_cert_list != (uint)*(ushort *)param_1[9].verify_mode) ||
               ((uint)param_1[5].verify_result < 0xc)) goto LAB_00024932;
            FUN_000476c0(param_1[5].client_CA,local_54);
            if (local_54[0] == '\x14') {
              iVar3 = FUN_00022d44(param_1);
              if (iVar3 < 0) {
                return -1;
              }
              iVar3 = FUN_00047634(param_1);
              if ((iVar3 < 1) && (iVar3 = FUN_000428d0(param_1), iVar3 != 0)) {
                return -1;
              }
              iVar3 = param_1[3].server;
              param_1[5].verify_result = 0;
              param_1[5].mode = 1;
            }
            else {
              iVar3 = SSL_is_init_finished();
              if (iVar3 == 0) {
                uVar8 = 0x2d1;
                goto LAB_00024d32;
              }
              FUN_000428e0(param_1,1);
              iVar3 = (*(code *)param_1->rwstate)(param_1);
              if (iVar3 < 0) {
                return iVar3;
              }
              if (iVar3 == 0) {
                return -1;
              }
              iVar3 = param_1[3].server;
            }
            if ((-1 < iVar3 << 0x1d) && (param_1[3].renegotiate == 0)) {
              param_1->bbio = (BIO *)0x3;
              b = SSL_get_rbio(param_1);
              BIO_clear_flags(b,0xf);
              BIO_set_flags(b,9);
              return -1;
            }
            goto LAB_000248b6;
          }
          iVar3 = param_1[5].debug;
        }
        if (iVar3 < 0x17) {
          if (0x13 < iVar3) {
            uVar8 = 0x301;
            uVar16 = 0x44;
            goto LAB_00024a00;
          }
LAB_00024cec:
          uVar8 = 0x2f6;
        }
        else {
          if (iVar3 != 0x17) goto LAB_00024cec;
          if (((*(int *)(param_1->mac_flags + 0xfc) != 0) &&
              (*(int *)(param_1->mac_flags + 0xf4) != 0)) &&
             (iVar3 = FUN_000429c8(param_1), iVar3 != 0)) {
            *(undefined4 *)(param_1->mac_flags + 0xfc) = 2;
            return -1;
          }
          uVar8 = 0x312;
        }
        uVar16 = 0xf5;
LAB_00024a00:
        FUN_00042048(param_1,10,0x102,uVar16,"ssl/record/rec_layer_d1.c",uVar8);
        return -1;
      }
      if (param_1[5].verify_result - 2U < 0x7ffffffe) {
        psVar18 = param_1[5].client_CA;
        iVar3 = param_1[5].ex_data.dummy;
        iVar15 = (int)&(psVar18->stack).num + iVar3;
        uVar2 = *(ushort *)((int)&(psVar18->stack).num + iVar3);
        uVar9 = (uint)*(byte *)(iVar15 + 1);
        if (param_1[5].verify_result == 2) {
          cVar1 = *(char *)((int)&(psVar18->stack).num + iVar3);
          if (param_1->read_hash != (EVP_MD_CTX *)0x0) {
            (*(code *)param_1->read_hash)(0,param_1->version,0x15,iVar15,2,param_1,param_1->expand);
          }
          pSVar14 = param_1[2].srtp_profile;
          if (((param_1[2].srtp_profile != (SRTP_PROTECTION_PROFILE *)0x0) ||
              (pSVar14 = (SRTP_PROTECTION_PROFILE *)param_1[3].method[1].ssl_renegotiate_check,
              pSVar14 != (SRTP_PROTECTION_PROFILE *)0x0)) ||
             (pSVar14 = local_60, local_60 != (SRTP_PROTECTION_PROFILE *)0x0)) {
            (*(code *)pSVar14)(param_1,0x4004,uVar2 << 8 | uVar2 >> 8);
            local_60 = pSVar14;
          }
          if (cVar1 != '\x01') {
            if (cVar1 == '\x02') {
              param_1->bbio = (BIO *)0x1;
              *(uint *)(param_1->mac_flags + 0xe4) = uVar9;
              FUN_00042048(param_1,0xffffffff,0x102,uVar9 + 1000,"ssl/record/rec_layer_d1.c",0x273);
              BIO_snprintf(local_54,0x10,"%d",uVar9);
              ERR_add_error_data(2,"SSL alert number ",local_54);
              uVar9 = param_1->new_session;
              c = (SSL_SESSION *)param_1[2].tlsext_ticket_expected;
              pSVar5 = (SSL_CTX *)param_1[3].references;
              param_1[5].mode = 1;
              param_1->new_session = uVar9 | 2;
              SSL_CTX_remove_session(pSVar5,c);
              return 0;
            }
            FUN_00042048(param_1,0x2f,0x102,0xf6,"ssl/record/rec_layer_d1.c",0x27c);
            return -1;
          }
          pGVar10 = param_1[9].generate_session_id;
          *(uint *)(param_1->mac_flags + 0xe0) = uVar9;
          param_1[5].mode = 1;
          param_1[9].generate_session_id = pGVar10 + 1;
          if (pGVar10 + 1 == (GEN_SESSION_CB)&DAT_00000005) {
            uVar8 = 0x256;
            uVar16 = 0x199;
            goto LAB_00024a00;
          }
          if (uVar9 == 0) {
            param_1->new_session = param_1->new_session | 2;
            return 0;
          }
          goto LAB_000248b6;
        }
      }
      uVar8 = 0x23d;
      uVar16 = 0xcd;
      goto LAB_00024a00;
    }
    if (param_3 == (int *)0x0 || param_2 != 0x16) {
      if ((int)(uVar9 << 0x1f) < 0) {
LAB_00024b26:
        param_1->bbio = (BIO *)0x1;
        param_1[5].mode = 1;
        param_1[5].verify_result = 0;
        return 0;
      }
      param_1[5].verify_result = 0;
      param_1[5].mode = 1;
      goto LAB_000248b6;
    }
    SSL_in_init(param_1);
  }
  *param_3 = param_1[5].debug;
LAB_00024c94:
  if (param_5 != 0) {
    uVar9 = param_1[5].verify_result;
    if (param_5 <= (uint)param_1[5].verify_result) {
      uVar9 = param_5;
    }
    memcpy(param_4,(void *)((int)&((param_1[5].client_CA)->stack).num + param_1[5].ex_data.dummy),
           uVar9);
    if (param_6 == 0) {
      iVar3 = param_1[5].ex_data.dummy;
      iVar15 = param_1[5].verify_result - uVar9;
      param_1[5].verify_result = iVar15;
      param_1[5].ex_data.dummy = iVar3 + uVar9;
      if (iVar15 == 0) {
        param_1[3].next_proto_negotiated = (uchar *)0xf0;
        param_1[5].ex_data.dummy = 0;
        param_1[5].mode = 1;
      }
    }
    else if (param_1[5].verify_result == 0) {
      param_1[5].mode = 1;
    }
    *param_7 = uVar9;
    return 1;
  }
  if (param_1[5].verify_result == 0) {
    param_1[5].mode = 1;
    return 0;
  }
  return 0;
}
