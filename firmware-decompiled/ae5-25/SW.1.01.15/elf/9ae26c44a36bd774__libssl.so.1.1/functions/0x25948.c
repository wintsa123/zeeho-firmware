// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 undefined1、VectorAdd、VectorPairwiseAdd、FUN_00025410、FUN_00025828，使用字符串 "ssl/record/rec_layer_s3.c"，并访问全局量 LAB_000259c8，根据条件分支处理。
// 名称：FUN_00025948
// 地址：0x25948
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_00025948(SSL *param_1,uint param_2,int param_3,undefined1 (*param_4) [16],
                stack_st_SRTP_PROTECTION_PROFILE *param_5,uint param_6,uint *param_7)

{
  undefined1 auVar1 [16];
  SSL *pSVar2;
  _STACK *p_Var3;
  int iVar4;
  EVP_MD *pEVar5;
  EVP_CIPHER *pEVar6;
  ulong uVar7;
  uint uVar8;
  EVP_CIPHER_CTX *ctx;
  uint extraout_r1;
  undefined4 uVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  undefined1 (*pauVar13) [16];
  undefined4 uVar14;
  stack_st_void *psVar15;
  undefined1 *puVar16;
  int iVar17;
  BIO *pBVar18;
  uint uVar19;
  uint *puVar20;
  SSL *pSVar21;
  undefined1 *puVar22;
  stack_st_SRTP_PROTECTION_PROFILE *psVar23;
  stack_st_SRTP_PROTECTION_PROFILE *psVar24;
  bool bVar25;
  undefined8 uVar26;
  undefined1 auVar27 [16];
  int local_964;
  stack_st_SRTP_PROTECTION_PROFILE *local_960;
  stack_st_SRTP_PROTECTION_PROFILE *local_958;
  int local_950;
  uint *local_944;
  uint local_938;
  uint local_934;
  uint local_930;
  uint local_92c;
  undefined1 auStack_928 [768];
  uint local_628 [385];

  uVar12 = 0;
  local_938 = 0;
  if (param_5 == (stack_st_SRTP_PROTECTION_PROFILE *)0x0) {
    iVar17 = 0;
  }
  else {
    if ((undefined1 *)((int)&param_5[-1].stack.comp + 3) < (undefined1 *)0x4) {
      iVar17 = 0;
    }
    else {
      auVar27 = (undefined1  [16])0x0;
      pauVar13 = param_4;
      do {
        auVar1 = *pauVar13;
        pauVar13 = pauVar13 + 1;
        auVar27 = VectorAdd(auVar27,auVar1,4);
      } while (param_4 + ((uint)param_5 >> 2) != pauVar13);
      uVar26 = VectorAdd(auVar27._0_8_,auVar27._8_8_,4);
      uVar12 = (uint)param_5 & 0xfffffffc;
      uVar26 = VectorPairwiseAdd(uVar26,uVar26,4);
      iVar17 = (int)uVar26;
      if (((uint)param_5 & 3) == 0) goto LAB_000259c8;
    }
    iVar17 = iVar17 + *(int *)(*param_4 + uVar12 * 4);
    if ((((stack_st_SRTP_PROTECTION_PROFILE *)(uVar12 + 1) < param_5) &&
        (iVar17 = iVar17 + *(int *)(*param_4 + uVar12 * 4 + 4),
        (stack_st_SRTP_PROTECTION_PROFILE *)(uVar12 + 2) < param_5)) &&
       (iVar17 = iVar17 + *(int *)(*param_4 + uVar12 * 4 + 8),
       (stack_st_SRTP_PROTECTION_PROFILE *)(uVar12 + 3) < param_5)) {
      iVar17 = iVar17 + *(int *)(*param_4 + uVar12 * 4 + 0xc);
    }
  }
LAB_000259c8:
  iVar4 = FUN_00025410(&param_1[3].tls_session_secret_cb_arg);
  if (iVar4 != 0) {
    iVar17 = FUN_00025828(param_1,param_2,param_3,iVar17,param_7);
    return iVar17;
  }
  if ((*(int *)(param_1->mac_flags + 0xe8) != 0) &&
     (iVar4 = (**(code **)(param_1->type + 0x40))(param_1), iVar4 < 1)) {
    return iVar4;
  }
  local_964 = 0;
  if (param_1[3].srtp_profiles < param_5) {
    iVar4 = FUN_00027330(param_1,param_5,0);
    if (iVar4 == 0) {
      return -1;
    }
    if (param_6 == 0 && iVar17 == 0) {
      return 0;
    }
  }
  else if (param_6 == 0 && iVar17 == 0) {
    return 0;
  }
  iVar17 = *(int *)(param_1[2].sid_ctx + 0x18);
  uVar12 = param_6;
  if ((param_1[2].tlsext_ticket_expected == 0) || (iVar17 == 0)) {
LAB_00025b64:
    if (iVar17 == 0) {
      uVar12 = param_6 | 1;
    }
    local_950 = 0;
    uVar10 = 0;
  }
  else {
    pEVar5 = EVP_MD_CTX_md((EVP_MD_CTX *)param_1[2].verify_callback);
    if (pEVar5 == (EVP_MD *)0x0) {
      iVar17 = *(int *)(param_1[2].sid_ctx + 0x18);
      goto LAB_00025b64;
    }
    pEVar5 = EVP_MD_CTX_md((EVP_MD_CTX *)param_1[2].verify_callback);
    local_950 = EVP_MD_size(pEVar5);
    uVar10 = param_6;
    if (local_950 < 0) {
      uVar9 = 0x2c7;
      goto LAB_000260f2;
    }
  }
  if (uVar12 == 0) {
    iVar17 = param_1->mac_flags;
    if (*(int *)(iVar17 + 0xd0) == 0) {
      if (*(int *)(iVar17 + 0xcc) != 0 && param_2 == 0x17) {
        local_628[0] = uVar10;
        iVar17 = FUN_00025948(param_1,0x17,param_3,local_628,1,1,&local_938);
        if (iVar17 < 1) {
          return -1;
        }
        if (0x55 < local_938) {
          uVar9 = 0x2e9;
          goto LAB_000260f2;
        }
        iVar17 = param_1->mac_flags;
      }
      *(undefined4 *)(iVar17 + 0xd0) = 1;
    }
LAB_00025a7c:
    if (local_938 != 0) {
      iVar17 = FUN_00023db4(auStack_928,param_1[4].version,param_1[4].method,0);
      if ((iVar17 == 0) ||
         (iVar17 = FUN_00023d90(auStack_928,(int)&(param_1[4].rbio)->method + local_938,0),
         iVar17 == 0)) {
        uVar9 = 0x30d;
LAB_000260f2:
        FUN_00042048(param_1,0x50,0x68,0x44,"ssl/record/rec_layer_s3.c",uVar9);
        return -1;
      }
      goto LAB_00025bbc;
    }
    if (param_5 != (stack_st_SRTP_PROTECTION_PROFILE *)0x0) {
      psVar24 = (stack_st_SRTP_PROTECTION_PROFILE *)0x0;
      pSVar21 = param_1;
      puVar22 = auStack_928;
      do {
        iVar4 = pSVar21[4].version;
        iVar17 = iVar4 + 5;
        if (*(EVP_CIPHER_CTX **)(param_1[2].sid_ctx + 0x18) != (EVP_CIPHER_CTX *)0x0) {
          pEVar6 = EVP_CIPHER_CTX_cipher(*(EVP_CIPHER_CTX **)(param_1[2].sid_ctx + 0x18));
          uVar7 = EVP_CIPHER_flags(pEVar6);
          if ((uVar7 & 0xf0007) == 6) {
            iVar17 = iVar4 + 0xd;
          }
          iVar4 = pSVar21[4].version;
        }
        pSVar2 = pSVar21 + 4;
        pSVar21[4].rbio = (BIO *)(-iVar17 & 0x3fU);
        pSVar21 = (SSL *)&pSVar21->bbio;
        iVar4 = FUN_00023db4(puVar22,iVar4,pSVar2->method,0);
        if ((iVar4 == 0) || (iVar17 = FUN_00023d90(puVar22,(BIO *)(-iVar17 & 0x3fU),0), iVar17 == 0)
           ) {
          uVar9 = 0x327;
          goto LAB_00025b0a;
        }
        psVar24 = (stack_st_SRTP_PROTECTION_PROFILE *)((int)&(psVar24->stack).num + 1);
        puVar22 = puVar22 + 0x18;
      } while (param_5 != psVar24);
      ctx = *(EVP_CIPHER_CTX **)(param_1[2].sid_ctx + 0x18);
      if (ctx == (EVP_CIPHER_CTX *)0x0) {
        memset(local_628,0,0x600);
      }
      else {
        piVar11 = (int *)param_1->type;
        uVar12 = *(uint *)(piVar11[0x19] + 0x30);
        if ((uVar12 & 1) != 0) goto LAB_00025fc2;
        memset(local_628,0,0x600);
      }
      goto LAB_00025bf0;
    }
    ctx = *(EVP_CIPHER_CTX **)(param_1[2].sid_ctx + 0x18);
    psVar24 = (stack_st_SRTP_PROTECTION_PROFILE *)0x0;
    if (ctx != (EVP_CIPHER_CTX *)0x0) {
      piVar11 = (int *)param_1->type;
      uVar12 = *(uint *)(piVar11[0x19] + 0x30);
      if ((uVar12 & 1) == 0) {
        memset(local_628,0,0x600);
        local_958 = (stack_st_SRTP_PROTECTION_PROFILE *)0x0;
        goto LAB_00025e00;
      }
      goto LAB_00025fc2;
    }
    memset(local_628,0,0x600);
    local_958 = param_5;
  }
  else {
    if (param_6 == 0) goto LAB_00025a7c;
    pBVar18 = (BIO *)(0x36U - param_1[4].version & 0x3f);
    param_1[4].rbio = pBVar18;
    iVar17 = FUN_00023db4(auStack_928,param_1[4].version,param_1[4].method,0);
    if ((iVar17 == 0) || (iVar17 = FUN_00023d90(auStack_928,pBVar18,0), iVar17 == 0)) {
      uVar9 = 0x301;
      goto LAB_000260f2;
    }
LAB_00025bbc:
    ctx = *(EVP_CIPHER_CTX **)(param_1[2].sid_ctx + 0x18);
    if (ctx == (EVP_CIPHER_CTX *)0x0) {
LAB_00025bd0:
      psVar24 = (stack_st_SRTP_PROTECTION_PROFILE *)0x1;
    }
    else {
      piVar11 = (int *)param_1->type;
      uVar12 = *(uint *)(piVar11[0x19] + 0x30);
      psVar24 = (stack_st_SRTP_PROTECTION_PROFILE *)(uVar12 & 1);
      if (psVar24 == (stack_st_SRTP_PROTECTION_PROFILE *)0x0) goto LAB_00025bd0;
LAB_00025fc2:
      if (((((int)(uVar12 << 0x1c) < 0) || (*piVar11 < 0x304 || *piVar11 == 0x10000)) &&
          (3 < (int)param_1->msg_callback_arg - 1U)) &&
         (param_1[2].tlsext_debug_cb != (_func_3297 *)0x1)) {
        pEVar6 = EVP_CIPHER_CTX_cipher(ctx);
        uVar7 = EVP_CIPHER_flags(pEVar6);
        if ((uVar7 & 0xf0007) == 2) {
          iVar17 = EVP_CIPHER_CTX_iv_length(*(EVP_CIPHER_CTX **)(param_1[2].sid_ctx + 0x18));
          if (1 < iVar17) {
            local_964 = iVar17;
          }
        }
        else if ((uVar7 & 0xf0007) - 6 < 2) {
          local_964 = 8;
        }
      }
    }
    memset(local_628,0,0x600);
    if (param_5 == (stack_st_SRTP_PROTECTION_PROFILE *)0x0) {
      local_958 = param_5;
    }
    else {
LAB_00025bf0:
      local_944 = local_628;
      puVar20 = (uint *)(param_4[-1] + 0xc);
      local_960 = (stack_st_SRTP_PROTECTION_PROFILE *)0x0;
      local_958 = (stack_st_SRTP_PROTECTION_PROFILE *)0x0;
      puVar22 = auStack_928;
      do {
        uVar12 = param_1->version;
        local_930 = 0;
        if (uVar12 == 0x304) {
          uVar10 = 0x303;
        }
        else {
          uVar10 = uVar12;
        }
        if (uVar12 == 0x304) {
          uVar12 = uVar10;
        }
        if (*(int *)(((int *)param_1->type)[0x19] + 0x30) << 0x1c < 0) {
LAB_00025c42:
          if (((int)param_1->msg_callback_arg - 1U < 4) ||
             (param_1[2].tlsext_debug_cb == (_func_3297 *)0x1)) goto LAB_00025c4c;
LAB_0002600a:
          uVar8 = param_2;
        }
        else {
          iVar4 = *(int *)param_1->type;
          bVar25 = SBORROW4(iVar4,0x10000);
          iVar17 = iVar4 + -0x10000;
          if (iVar4 != 0x10000) {
            bVar25 = SBORROW4(iVar4,0x303);
            iVar17 = iVar4 + -0x303;
          }
          if ((iVar4 == 0x10000 || iVar4 == 0x303) || iVar17 < 0 != bVar25) goto LAB_00025c42;
LAB_00025c4c:
          if ((*(int *)(param_1[2].sid_ctx + 0x18) == 0) ||
             (param_2 == 0x15 && param_1->read_ahead == 2)) goto LAB_0002600a;
          uVar8 = 0x17;
        }
        local_944[1] = uVar8;
        iVar17 = SSL_get_state(param_1);
        if ((iVar17 == 0xc) && (param_1[3].max_cert_list == 0)) {
          iVar17 = SSL_version(param_1);
          if (iVar17 >> 8 == 3) {
            iVar17 = SSL_version(param_1);
            if ((0x301 < iVar17) && (param_1[2].tlsext_debug_cb == (_func_3297 *)0x0)) {
              uVar12 = 0x301;
              uVar10 = uVar12;
            }
          }
        }
        iVar17 = *(int *)(param_1[2].sid_ctx + 0x10);
        *local_944 = uVar12;
        uVar12 = puVar20[1];
        if (iVar17 != 0) {
          uVar12 = uVar12 + 0x400;
        }
        iVar17 = FUN_00023f2c(puVar22,uVar8,1);
        if (((((iVar17 == 0) || (iVar17 = FUN_00023f2c(puVar22,uVar10,2), iVar17 == 0)) ||
             (iVar17 = FUN_00023e74(puVar22,2), iVar17 == 0)) ||
            ((local_964 != 0 && (iVar17 = FUN_00023d90(puVar22,local_964,0), iVar17 == 0)))) ||
           ((uVar12 != 0 && (iVar17 = FUN_00023d2c(puVar22,uVar12,&local_930), iVar17 == 0)))) {
          uVar9 = 0x371;
          goto LAB_00025b0a;
        }
        puVar20 = puVar20 + 1;
        uVar12 = *puVar20;
        p_Var3 = &local_958->stack;
        iVar17 = *(int *)(param_1[2].sid_ctx + 0x10);
        local_944[2] = uVar12;
        local_944[5] = local_930;
        local_958 = (stack_st_SRTP_PROTECTION_PROFILE *)((int)&(local_958->stack).num + uVar12);
        local_944[6] = (int)&p_Var3->num + param_3;
        if (iVar17 == 0) {
          iVar17 = FUN_00023fb4(puVar22);
          if (iVar17 == 0) {
            uVar9 = 0x38b;
            goto LAB_00025b0a;
          }
          local_944[6] = local_944[5];
        }
        else {
          iVar17 = FUN_0002760c(param_1,local_944);
          if ((iVar17 == 0) || (iVar17 = FUN_00023d90(puVar22,local_944[2],0), iVar17 == 0)) {
            uVar9 = 0x385;
            uVar14 = 0x8d;
            goto LAB_00025b0c;
          }
        }
        if (*(int *)(((int *)param_1->type)[0x19] + 0x30) << 0x1c < 0) {
LAB_00025d2a:
          if (((int)param_1->msg_callback_arg - 1U < 4) ||
             (param_1[2].tlsext_debug_cb == (_func_3297 *)0x1)) goto LAB_00025d34;
        }
        else {
          iVar4 = *(int *)param_1->type;
          bVar25 = SBORROW4(iVar4,0x10000);
          iVar17 = iVar4 + -0x10000;
          if (iVar4 != 0x10000) {
            bVar25 = SBORROW4(iVar4,0x303);
            iVar17 = iVar4 + -0x303;
          }
          if ((iVar4 == 0x10000 || iVar4 == 0x303) || iVar17 < 0 != bVar25) goto LAB_00025d2a;
LAB_00025d34:
          if ((*(int *)(param_1[2].sid_ctx + 0x18) != 0) &&
             (param_2 != 0x15 || param_1->read_ahead != 2)) {
            iVar17 = FUN_00023f2c(puVar22,param_2,1);
            if (iVar17 == 0) {
              uVar9 = 0x399;
              goto LAB_00025b0a;
            }
            local_944[2] = local_944[2] + 1;
            uVar12 = FUN_00037b04(param_1);
            uVar10 = local_944[2];
            if (uVar10 < uVar12) {
              if ((code *)param_1[9].debug == (code *)0x0) {
                psVar15 = param_1[9].ex_data.sk;
                if (psVar15 != (stack_st_void *)0x0) {
                  puVar16 = (undefined1 *)((int)&psVar15[-1].stack.comp + 3);
                  if (((uint)psVar15 & (uint)puVar16) == 0) {
                    uVar8 = (uint)puVar16 & uVar10;
                  }
                  else {
                    FUN_00053edc(uVar10,psVar15);
                    uVar8 = extraout_r1;
                  }
                  if (uVar8 != 0) {
                    uVar8 = (int)psVar15 - uVar8;
                    goto LAB_00025d8a;
                  }
                }
              }
              else {
                uVar8 = (*(code *)param_1[9].debug)(param_1,param_2,uVar10,param_1[9].verify_result)
                ;
LAB_00025d8a:
                if (uVar8 != 0) {
                  uVar19 = uVar12 - uVar10;
                  if (uVar8 <= uVar12 - uVar10) {
                    uVar19 = uVar8;
                  }
                  iVar17 = FUN_00023f8c(puVar22,0,uVar19);
                  if (iVar17 == 0) {
                    uVar9 = 0x3bb;
                    goto LAB_00025b0a;
                  }
                  local_944[2] = local_944[2] + uVar19;
                }
              }
            }
          }
        }
        if ((((uint)(local_950 != 0) & (*(uint *)param_1->mac_flags ^ 0x400) >> 10) != 0) &&
           ((iVar17 = FUN_00023d90(puVar22,local_950,&local_92c), iVar17 == 0 ||
            (iVar17 = (**(code **)(*(int *)(param_1->type + 100) + 4))
                                (param_1,local_944,local_92c,1), iVar17 == 0)))) {
          uVar9 = 0x3cf;
          goto LAB_00025b0a;
        }
        iVar17 = FUN_00023d2c(puVar22,0x10,0);
        if ((iVar17 == 0) || (iVar17 = FUN_00023cf8(puVar22,&local_934), iVar17 == 0)) {
          uVar9 = 0x3e1;
          goto LAB_00025b0a;
        }
        local_960 = (stack_st_SRTP_PROTECTION_PROFILE *)((int)&(local_960->stack).num + 1);
        iVar17 = FUN_00023d18(puVar22);
        *(ulonglong *)(local_944 + 5) = CONCAT44(iVar17 - local_934,iVar17 - local_934);
        local_944[2] = local_934;
        puVar22 = puVar22 + 0x18;
        local_944 = local_944 + 0xc;
      } while (local_960 < param_5);
    }
  }
LAB_00025e00:
  local_944 = local_628;
  if (param_1->read_ahead == 2) {
    iVar17 = FUN_00029bf0(param_1,local_944,param_5,1);
    if (0 < iVar17) goto LAB_00025e1e;
    iVar17 = FUN_000428d0(param_1);
    if (iVar17 != 0) goto LAB_00025b18;
    uVar9 = 0x3f5;
  }
  else {
    iVar17 = (*(code *)**(undefined4 **)(param_1->type + 100))(param_1,local_944,param_5,1);
    if (0 < iVar17) {
LAB_00025e1e:
      if (param_5 != (stack_st_SRTP_PROTECTION_PROFILE *)0x0) {
        puVar22 = auStack_928;
        psVar23 = (stack_st_SRTP_PROTECTION_PROFILE *)0x0;
        pSVar21 = param_1;
        do {
          iVar17 = FUN_00023cf8(puVar22,&local_930);
          if (((iVar17 == 0) || (uVar12 = local_944[2], uVar12 < local_930)) ||
             ((local_930 < uVar12 &&
              (iVar17 = FUN_00023d90(puVar22,uVar12 - local_930,0), iVar17 == 0)))) {
            uVar9 = 0x411;
            goto LAB_00025b0a;
          }
          if (((uint)(local_950 != 0) & *(uint *)param_1->mac_flags >> 10) != 0) {
            iVar17 = FUN_00023d90(puVar22,local_950,&local_92c);
            if ((iVar17 == 0) ||
               (iVar17 = (**(code **)(*(int *)(param_1->type + 100) + 4))
                                   (param_1,local_944,local_92c,1), iVar17 == 0)) {
              uVar9 = 0x41a;
              goto LAB_00025b0a;
            }
            local_944[2] = local_944[2] + local_950;
          }
          iVar17 = FUN_00023cf8(puVar22,&local_934);
          if ((iVar17 == 0) || (iVar17 = FUN_00023b94(puVar22), iVar17 == 0)) {
            uVar9 = 0x423;
            goto LAB_00025b0a;
          }
          if (param_1->read_hash != (EVP_MD_CTX *)0x0) {
            iVar17 = FUN_00023d18(puVar22);
            (*(code *)param_1->read_hash)
                      (1,0,0x100,(iVar17 - local_934) + -5,5,param_1,param_1->expand);
            if (((((-1 < *(int *)(((int *)param_1->type)[0x19] + 0x30) << 0x1c) &&
                  (iVar17 = *(int *)param_1->type, 0x303 < iVar17 && iVar17 != 0x10000)) ||
                 ((int)param_1->msg_callback_arg - 1U < 4)) ||
                (param_1[2].tlsext_debug_cb == (_func_3297 *)0x1)) &&
               (*(int *)(param_1[2].sid_ctx + 0x18) != 0)) {
              local_92c = param_2 & 0xff;
              (*(code *)param_1->read_hash)
                        (1,param_1->version,0x101,&local_92c,1,param_1,param_1->expand);
            }
          }
          iVar17 = FUN_00023c18(puVar22);
          if (iVar17 == 0) {
            uVar9 = 0x438;
            goto LAB_00025b0a;
          }
          local_944[1] = param_2;
          uVar12 = local_944[2] + 5;
          local_944[2] = uVar12;
          if (param_6 != 0) {
            if (psVar23 == (stack_st_SRTP_PROTECTION_PROFILE *)0x0) {
              *param_7 = uVar12;
              return 1;
            }
            uVar9 = 0x44c;
            goto LAB_00025b0a;
          }
          psVar23 = (stack_st_SRTP_PROTECTION_PROFILE *)((int)&(psVar23->stack).num + 1);
          puVar22 = puVar22 + 0x18;
          local_944 = local_944 + 0xc;
          pSVar21[4].wbio = (BIO *)(uVar12 + local_938);
          pSVar21 = (SSL *)&pSVar21->bbio;
        } while (param_5 != psVar23);
      }
      *(stack_st_SRTP_PROTECTION_PROFILE **)param_1[9].sid_ctx = local_958;
      *(int *)(param_1[9].sid_ctx + 0xc) = param_3;
      *(uint *)(param_1[9].sid_ctx + 4) = param_2;
      *(stack_st_SRTP_PROTECTION_PROFILE **)(param_1[9].sid_ctx + 8) = local_958;
      iVar17 = FUN_00025828(param_1);
      return iVar17;
    }
    iVar17 = FUN_000428d0(param_1);
    if (iVar17 != 0) goto LAB_00025b18;
    uVar9 = 0x3fd;
  }
LAB_00025b0a:
  uVar14 = 0x44;
LAB_00025b0c:
  FUN_00042048(param_1,0x50,0x68,uVar14,"ssl/record/rec_layer_s3.c",uVar9);
LAB_00025b18:
  if (psVar24 != (stack_st_SRTP_PROTECTION_PROFILE *)0x0) {
    puVar22 = auStack_928;
    do {
      puVar16 = puVar22 + 0x18;
      FUN_00024108(puVar22);
      puVar22 = puVar16;
    } while (puVar16 != auStack_928 + (int)psVar24 * 0x18);
  }
  return -1;
}
