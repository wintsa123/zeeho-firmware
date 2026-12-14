// 功能：实现 X509_verify_cert：检查条件或比较数据并返回判断结果；调用 ERR_put_error、sk_new_null、sk_push、X509_get_pubkey_parameters、CRYPTO_add_lock，使用字符串 "x509_vfy.c"，并访问全局量 LAB_001e519a，根据条件分支处理。
// 名称：X509_verify_cert
// 地址：0x1e4cf0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_verify_cert(X509_STORE_CTX *ctx)

{
  bool bVar1;
  _STACK *p_Var2;
  int iVar3;
  X509 *pXVar4;
  X509 *pXVar5;
  int iVar6;
  _STACK *p_Var7;
  int iVar8;
  uint uVar9;
  X509_NAME *pXVar10;
  X509_NAME *name;
  void *pvVar11;
  int iVar12;
  X509_NAME_ENTRY *pXVar13;
  ASN1_OBJECT *o;
  ulong uVar14;
  long lVar15;
  _func_1998 *p_Var16;
  int iVar17;
  uint uVar18;
  X509_VERIFY_PARAM *pXVar19;
  int iVar20;
  _func_2006 *p_Var21;
  char *pcVar22;
  X509 *a;
  _func_1998 *p_Var23;
  X509 *local_4c;
  int local_40;
  X509 *local_2c [2];

  pXVar19 = ctx->param;
  if (ctx->cert == (X509 *)0x0) {
    iVar17 = 0xca;
    iVar3 = 0x69;
LAB_001e519a:
    ERR_put_error(0xb,0x7f,iVar3,"x509_vfy.c",iVar17);
    ctx->error = 0x41;
    return -1;
  }
  if (ctx->chain != (stack_st_X509 *)0x0) {
    iVar17 = 0xd3;
    iVar3 = 0x42;
    goto LAB_001e519a;
  }
  p_Var16 = ctx->verify_cb;
  p_Var2 = sk_new_null();
  ctx->chain = (stack_st_X509 *)p_Var2;
  if ((p_Var2 == (_STACK *)0x0) || (iVar3 = sk_push(p_Var2,ctx->cert), iVar3 == 0)) {
    ERR_put_error(0xb,0x7f,0x41,"x509_vfy.c",0xe0);
    ctx->error = 0x11;
    X509_get_pubkey_parameters((EVP_PKEY *)0x0,ctx->chain);
  }
  else {
    CRYPTO_add_lock(&ctx->cert->references,1,3,"x509_vfy.c",0xe5);
    ctx->last_untrusted = 1;
    p_Var2 = (_STACK *)0x0;
    if ((&ctx->untrusted->stack == (_STACK *)0x0) ||
       (p_Var2 = sk_dup(&ctx->untrusted->stack), p_Var2 != (_STACK *)0x0)) {
      iVar3 = sk_num(&ctx->chain->stack);
      pXVar4 = sk_value(&ctx->chain->stack,iVar3 + -1);
      iVar17 = pXVar19->depth;
      if (iVar3 <= iVar17) {
        while (X509_check_purpose(pXVar4,-1,0), (pXVar4->ex_flags & 0x2000) == 0) {
          if ((int)(ctx->param->flags << 0x10) < 0) {
            iVar20 = (*ctx->get_issuer)(local_2c,ctx,pXVar4);
            if (iVar20 < 0) {
              ctx->error = 0x42;
              local_4c = (X509 *)0x0;
              goto LAB_001e50fc;
            }
            if (iVar20 != 0) {
              X509_free(local_2c[0]);
              break;
            }
          }
          if (ctx->untrusted == (stack_st_X509 *)0x0) break;
          iVar20 = 0;
          do {
            iVar6 = sk_num(p_Var2);
            if (iVar6 <= iVar20) {
              p_Var7 = &ctx->chain->stack;
              local_2c[0] = (X509 *)0x0;
              goto LAB_001e4e16;
            }
            pXVar5 = sk_value(p_Var2,iVar20);
            iVar6 = (*ctx->check_issued)(ctx,pXVar4,pXVar5);
            iVar20 = iVar20 + 1;
          } while (iVar6 == 0);
          p_Var7 = &ctx->chain->stack;
          local_2c[0] = pXVar5;
          if (pXVar5 == (X509 *)0x0) goto LAB_001e4e16;
          iVar20 = sk_push(p_Var7,pXVar5);
          if (iVar20 == 0) {
            iVar20 = -1;
            ERR_put_error(0xb,0x7f,0x41,"x509_vfy.c",0x118);
            ctx->error = 0x11;
            local_4c = (X509 *)0x0;
            goto LAB_001e50fc;
          }
          iVar3 = iVar3 + 1;
          CRYPTO_add_lock(&local_2c[0]->references,1,3,"x509_vfy.c",0x11d);
          sk_delete_ptr(p_Var2,local_2c[0]);
          ctx->last_untrusted = ctx->last_untrusted + 1;
          pXVar4 = local_2c[0];
          if (iVar17 < iVar3) break;
        }
      }
      p_Var7 = &ctx->chain->stack;
LAB_001e4e16:
      bVar1 = false;
      local_4c = (X509 *)0x0;
      iVar6 = iVar3;
      do {
        iVar20 = sk_num(p_Var7);
        iVar20 = iVar20 + -1;
        pXVar4 = sk_value(&ctx->chain->stack,iVar20);
        X509_check_purpose(pXVar4,-1,0);
        iVar8 = iVar3;
        if ((int)(pXVar4->ex_flags << 0x12) < 0) {
          iVar12 = sk_num(&ctx->chain->stack);
          if (iVar12 == 1) {
            iVar3 = (*ctx->get_issuer)(local_2c,ctx,pXVar4);
            if (iVar3 < 1) {
              ctx->current_cert = pXVar4;
              ctx->error_depth = iVar20;
              ctx->error = 0x12;
            }
            else {
              iVar12 = X509_cmp(pXVar4,local_2c[0]);
              if (iVar12 == 0) {
                X509_free(pXVar4);
                pXVar4 = local_2c[0];
                sk_set(&ctx->chain->stack,iVar20,local_2c[0]);
                ctx->last_untrusted = 0;
                goto LAB_001e4e4a;
              }
              ctx->current_cert = pXVar4;
              ctx->error_depth = iVar20;
              ctx->error = 0x12;
              if (iVar3 == 1) {
                X509_free(local_2c[0]);
              }
            }
            iVar3 = (*p_Var16)(0,ctx);
            if (iVar3 == 0) goto LAB_001e548a;
            bVar1 = true;
          }
          else {
            iVar8 = iVar3 + -1;
            local_4c = sk_pop(&ctx->chain->stack);
            iVar6 = iVar6 + -1;
            ctx->last_untrusted = ctx->last_untrusted + -1;
            pXVar4 = sk_value(&ctx->chain->stack,iVar3 + -2);
          }
        }
LAB_001e4e4a:
        if (iVar8 <= iVar17) {
          pXVar5 = pXVar4;
          do {
            X509_check_purpose(pXVar5,-1,0);
            pXVar4 = pXVar5;
            if ((int)(pXVar5->ex_flags << 0x12) < 0) break;
            iVar20 = (*ctx->get_issuer)(local_2c,ctx,pXVar5);
            pXVar4 = local_2c[0];
            if (iVar20 < 0) goto LAB_001e52b2;
            p_Var7 = &ctx->chain->stack;
            if (iVar20 == 0) goto LAB_001e4e94;
            iVar8 = iVar8 + 1;
            iVar3 = sk_push(p_Var7,local_2c[0]);
            if (iVar3 == 0) {
              iVar20 = -1;
              X509_free(local_2c[0]);
              ERR_put_error(0xb,0x7f,0x41,"x509_vfy.c",0x174);
              ctx->error = 0x11;
              goto LAB_001e50fc;
            }
            pXVar5 = pXVar4;
          } while (iVar8 <= iVar17);
        }
        p_Var7 = &ctx->chain->stack;
        pXVar5 = pXVar4;
LAB_001e4e94:
        p_Var23 = ctx->verify_cb;
        for (iVar3 = ctx->last_untrusted; iVar20 = sk_num(p_Var7), iVar3 < iVar20; iVar3 = iVar3 + 1
            ) {
          pXVar4 = sk_value(&ctx->chain->stack,iVar3);
          iVar20 = X509_check_trust(pXVar4,ctx->param->trust,0);
          if (iVar20 == 1) goto LAB_001e4f02;
          if (iVar20 == 2) {
            ctx->error_depth = iVar3;
            ctx->current_cert = pXVar4;
            ctx->error = 0x1c;
            iVar20 = (*p_Var23)(0,ctx);
            if (iVar20 == 0) {
              iVar20 = 0;
              goto LAB_001e50fc;
            }
          }
          p_Var7 = &ctx->chain->stack;
        }
        uVar18 = ctx->param->flags;
        if ((int)(uVar18 << 0xc) < 0) {
          iVar20 = ctx->last_untrusted;
          iVar3 = sk_num(&ctx->chain->stack);
          if (iVar20 < iVar3) goto LAB_001e4f02;
          pXVar4 = sk_value(&ctx->chain->stack,0);
          p_Var21 = ctx->lookup_certs;
          pXVar10 = X509_get_subject_name(pXVar4);
          p_Var7 = &(*p_Var21)(ctx,pXVar10)->stack;
          if (p_Var7 == (_STACK *)0x0) {
LAB_001e5232:
            uVar18 = ctx->param->flags;
            goto LAB_001e5236;
          }
          a = (X509 *)0x0;
          for (iVar3 = 0; iVar20 = sk_num(p_Var7), iVar3 < iVar20; iVar3 = iVar3 + 1) {
            a = sk_value(p_Var7,iVar3);
            iVar20 = X509_cmp(a,pXVar4);
            if (iVar20 == 0) break;
          }
          iVar20 = sk_num(p_Var7);
          if (iVar20 <= iVar3) {
            sk_pop_free(p_Var7,X509_free);
            goto LAB_001e5232;
          }
          CRYPTO_add_lock(&a->references,1,3,"x509_vfy.c",0xb6);
          sk_pop_free(p_Var7,X509_free);
          if (a == (X509 *)0x0) goto LAB_001e5232;
          sk_set(&ctx->chain->stack,0,a);
          X509_free(pXVar4);
          ctx->last_untrusted = 0;
          p_Var23 = ctx->verify_cb;
          if (ctx->parent != (X509_STORE_CTX *)0x0) goto LAB_001e5018;
LAB_001e5446:
          uVar18 = (ctx->param->flags & 0x7f) >> 6;
          iVar3 = ossl_safe_getenv("OPENSSL_ALLOW_PROXY_CERTS");
          if (iVar3 != 0) {
            uVar18 = 1;
          }
          local_40 = ctx->param->purpose;
LAB_001e4f16:
          if (ctx->last_untrusted < 1) goto LAB_001e5018;
          iVar20 = -1;
          iVar17 = 0;
          iVar6 = 0;
          iVar3 = 0;
          goto LAB_001e4f2c;
        }
LAB_001e5236:
        if ((uVar18 & 0x108000) != 0) {
LAB_001e526c:
          if (!bVar1) {
            if ((local_4c == (X509 *)0x0) ||
               (iVar3 = (*ctx->check_issued)(ctx,pXVar5,local_4c), iVar3 == 0)) {
              ctx->current_cert = pXVar5;
              if (ctx->last_untrusted < iVar8) {
                iVar3 = 2;
              }
              else {
                iVar3 = 0x14;
              }
              ctx->error = iVar3;
            }
            else {
              iVar8 = iVar8 + 1;
              sk_push(&ctx->chain->stack,local_4c);
              ctx->current_cert = local_4c;
              local_4c = (X509 *)0x0;
              ctx->last_untrusted = iVar8;
              ctx->error = 0x13;
            }
            ctx->error_depth = iVar8 + -1;
            iVar3 = (*p_Var16)(0,ctx);
            iVar20 = 0;
            if (iVar3 == 0) goto LAB_001e50fc;
            bVar1 = true;
          }
LAB_001e4f02:
          p_Var23 = ctx->verify_cb;
          if (ctx->parent == (X509_STORE_CTX *)0x0) goto LAB_001e5446;
          uVar18 = 0;
          local_40 = 6;
          goto LAB_001e4f16;
        }
        iVar3 = iVar6 + -1;
        do {
          iVar6 = iVar3;
          if (iVar6 + 1 < 2) goto LAB_001e526c;
          pXVar4 = sk_value(&ctx->chain->stack,iVar6 + -1);
          iVar20 = (*ctx->get_issuer)(local_2c,ctx,pXVar4);
          if (iVar20 < 0) goto LAB_001e52b2;
          iVar3 = iVar6 + -1;
        } while (iVar20 == 0);
        X509_free(local_2c[0]);
        iVar3 = iVar8;
        if (iVar6 < iVar8) {
          do {
            iVar8 = iVar8 + -1;
            local_2c[0] = sk_pop(&ctx->chain->stack);
            X509_free(local_2c[0]);
          } while (iVar6 != iVar8);
          iVar3 = iVar6;
        }
        iVar20 = sk_num(&ctx->chain->stack);
        ctx->last_untrusted = iVar20;
        p_Var7 = &ctx->chain->stack;
      } while( true );
    }
    ERR_put_error(0xb,0x7f,0x41,"x509_vfy.c",0xeb);
    ctx->error = 0x11;
    X509_get_pubkey_parameters((EVP_PKEY *)0x0,ctx->chain);
  }
  iVar20 = -1;
  goto LAB_001e4d48;
LAB_001e4f2c:
  do {
    pXVar4 = sk_value(&ctx->chain->stack,iVar17);
    if (((ctx->param->flags & 0x10) == 0) && ((int)(pXVar4->ex_flags << 0x16) < 0)) {
      ctx->error_depth = iVar17;
      ctx->error = 0x22;
      ctx->current_cert = pXVar4;
      iVar8 = (*p_Var23)(0,ctx);
      if (iVar8 != 0) goto LAB_001e4f58;
LAB_001e53ca:
      iVar20 = 0;
      goto LAB_001e50fc;
    }
LAB_001e4f58:
    if ((uVar18 == 0) && ((int)(pXVar4->ex_flags << 0x15) < 0)) {
      ctx->error = 0x28;
      ctx->error_depth = iVar17;
      ctx->current_cert = pXVar4;
      iVar8 = (*p_Var23)(0,ctx);
      if (iVar8 == 0) goto LAB_001e53ca;
    }
    uVar9 = X509_check_ca(pXVar4);
    if (iVar20 == -1) {
      pXVar19 = ctx->param;
      if (((int)(pXVar19->flags << 0x1a) < 0) && (1 < uVar9)) {
LAB_001e53ea:
        ctx->error = 0x18;
LAB_001e4f94:
        ctx->error_depth = iVar17;
        ctx->current_cert = pXVar4;
        iVar8 = (*p_Var23)(0,ctx);
        if (iVar8 != 0) goto LAB_001e4fa4;
        goto LAB_001e53ca;
      }
    }
    else if (iVar20 == 0) {
      if (uVar9 != 0) {
        ctx->error = 0x25;
        goto LAB_001e4f94;
      }
LAB_001e4fa4:
      pXVar19 = ctx->param;
    }
    else if ((uVar9 == 0) ||
            ((pXVar19 = ctx->param, (int)(pXVar19->flags << 0x1a) < 0 && (uVar9 != 1))))
    goto LAB_001e53ea;
    if ((0 < pXVar19->purpose) &&
       ((iVar20 = X509_check_purpose(pXVar4,local_40,(uint)(0 < iVar20)), iVar20 == 0 ||
        (((int)(ctx->param->flags << 0x1a) < 0 && (iVar20 != 1)))))) {
      ctx->error_depth = iVar17;
      ctx->current_cert = pXVar4;
      ctx->error = 0x1a;
      iVar20 = (*p_Var23)(0,ctx);
      if (iVar20 == 0) goto LAB_001e53ca;
    }
    if (iVar17 < 2) {
      uVar14 = pXVar4->ex_flags;
      if (iVar17 == 1) goto LAB_001e4fd6;
    }
    else {
      if ((pXVar4->ex_pathlen != -1) && (pXVar4->ex_pathlen + iVar3 < iVar6)) {
        ctx->error_depth = iVar17;
        ctx->current_cert = pXVar4;
        ctx->error = 0x19;
        iVar20 = (*p_Var23)(0,ctx);
        if (iVar20 == 0) goto LAB_001e53ca;
      }
      uVar14 = pXVar4->ex_flags;
LAB_001e4fd6:
      if (-1 < (int)(uVar14 << 0x1a)) {
        iVar6 = iVar6 + 1;
      }
    }
    if ((int)(uVar14 << 0x15) < 0) {
      lVar15 = pXVar4->ex_pcpathlen;
      if (lVar15 != -1) {
        if (lVar15 < iVar3) {
          ctx->error_depth = iVar17;
          ctx->current_cert = pXVar4;
          ctx->error = 0x26;
          iVar3 = (*p_Var23)(0,ctx);
          if (iVar3 == 0) goto LAB_001e53ca;
          lVar15 = pXVar4->ex_pcpathlen;
        }
        iVar3 = lVar15;
      }
      iVar3 = iVar3 + 1;
      iVar20 = 0;
    }
    else {
      iVar20 = 1;
    }
    iVar17 = iVar17 + 1;
  } while (iVar17 < ctx->last_untrusted);
LAB_001e5018:
  iVar3 = sk_num(&ctx->chain->stack);
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    pXVar4 = sk_value(&ctx->chain->stack,iVar3);
    if ((iVar3 == 0) || (-1 < (int)(pXVar4->ex_flags << 0x1a))) {
      if ((int)(pXVar4->ex_flags << 0x15) < 0) {
        pXVar10 = X509_get_subject_name(pXVar4);
        name = X509_get_issuer_name(pXVar4);
        iVar17 = X509_NAME_entry_count(pXVar10);
        iVar20 = iVar17 + -1;
        if (0 < iVar20) {
          iVar6 = X509_NAME_entry_count(pXVar10);
          iVar8 = X509_NAME_entry_count(name);
          if (iVar6 == iVar8 + 1) {
            pXVar13 = X509_NAME_get_entry(pXVar10,iVar20);
            iVar6 = pXVar13->set;
            pXVar13 = X509_NAME_get_entry(pXVar10,iVar17 + -2);
            if (iVar6 != pXVar13->set) {
              pXVar10 = X509_NAME_dup(pXVar10);
              if (pXVar10 == (X509_NAME *)0x0) {
                ERR_put_error(0xb,0x6a,0x41,"x509_vfy.c",0x326);
                ctx->error = 0x11;
                iVar20 = 0;
                goto LAB_001e50fc;
              }
              pXVar13 = X509_NAME_delete_entry(pXVar10,iVar20);
              o = X509_NAME_ENTRY_get_object(pXVar13);
              iVar17 = OBJ_obj2nid(o);
              if ((iVar17 == 0xd) && (iVar17 = X509_NAME_cmp(pXVar10,name), iVar17 == 0)) {
                X509_NAME_ENTRY_free(pXVar13);
                X509_NAME_free(pXVar10);
                goto LAB_001e507e;
              }
              X509_NAME_ENTRY_free(pXVar13);
              X509_NAME_free(pXVar10);
            }
          }
        }
        ctx->error = 0x43;
        ctx->error_depth = iVar3;
        ctx->current_cert = pXVar4;
        iVar17 = (*ctx->verify_cb)(0,ctx);
        if (iVar17 == 0) goto LAB_001e548a;
      }
LAB_001e507e:
      iVar17 = sk_num(&ctx->chain->stack);
      iVar17 = iVar17 + -1;
      while (iVar20 = iVar17 + -1, iVar3 < iVar17) {
        pvVar11 = sk_value(&ctx->chain->stack,iVar17);
        iVar17 = iVar20;
        if ((*(NAME_CONSTRAINTS **)((int)pvVar11 + 0x4c) != (NAME_CONSTRAINTS *)0x0) &&
           (iVar20 = NAME_CONSTRAINTS_check(pXVar4,*(NAME_CONSTRAINTS **)((int)pvVar11 + 0x4c)),
           iVar20 != 0)) {
          if (iVar20 == 0x11) {
            ctx->error = 0x11;
            iVar20 = 0;
            goto LAB_001e50fc;
          }
          ctx->error_depth = iVar3;
          ctx->error = iVar20;
          ctx->current_cert = pXVar4;
          iVar20 = (*ctx->verify_cb)(0,ctx);
          if (iVar20 == 0) goto LAB_001e548a;
        }
      }
    }
  }
  pXVar4 = ctx->cert;
  pcVar22 = ctx->param[1].name;
  if (*(_STACK **)pcVar22 != (_STACK *)0x0) {
    iVar3 = sk_num(*(_STACK **)pcVar22);
    if (*(void **)(pcVar22 + 8) != (void *)0x0) {
      CRYPTO_free(*(void **)(pcVar22 + 8));
      pcVar22[8] = '\0';
      pcVar22[9] = '\0';
      pcVar22[10] = '\0';
      pcVar22[0xb] = '\0';
    }
    iVar17 = 0;
    do {
      if (iVar3 <= iVar17) {
        if (iVar3 != 0) {
          ctx->error_depth = 0;
          ctx->error = 0x3e;
          ctx->current_cert = ctx->cert;
          iVar3 = (*ctx->verify_cb)(0,ctx);
          iVar20 = 0;
          if (iVar3 == 0) goto LAB_001e50fc;
        }
        break;
      }
      pvVar11 = sk_value(*(_STACK **)pcVar22,iVar17);
      iVar20 = X509_check_host(pXVar4,pvVar11,0,*(undefined4 *)(pcVar22 + 4),pcVar22 + 8);
      iVar17 = iVar17 + 1;
    } while (iVar20 < 1);
  }
  if ((*(int *)(pcVar22 + 0xc) != 0) &&
     (iVar3 = X509_check_email(pXVar4,*(int *)(pcVar22 + 0xc),*(undefined4 *)(pcVar22 + 0x10),0),
     iVar3 < 1)) {
    ctx->error_depth = 0;
    ctx->error = 0x3f;
    ctx->current_cert = ctx->cert;
    iVar3 = (*ctx->verify_cb)(0,ctx);
    iVar20 = 0;
    if (iVar3 == 0) goto LAB_001e50fc;
  }
  if ((*(int *)(pcVar22 + 0x14) != 0) &&
     (iVar3 = X509_check_ip(pXVar4,*(int *)(pcVar22 + 0x14),*(undefined4 *)(pcVar22 + 0x18),0),
     iVar3 < 1)) {
    ctx->error_depth = 0;
    ctx->error = 0x40;
    ctx->current_cert = ctx->cert;
    iVar3 = (*ctx->verify_cb)(0,ctx);
    iVar20 = 0;
    if (iVar3 == 0) goto LAB_001e50fc;
  }
  X509_get_pubkey_parameters((EVP_PKEY *)0x0,ctx->chain);
  iVar3 = (*ctx->check_revocation)(ctx);
  iVar20 = 0;
  if (iVar3 == 0) goto LAB_001e50fc;
  iVar3 = X509_chain_check_suiteb(&ctx->error_depth,0,ctx->chain,ctx->param->flags);
  if (iVar3 != 0) {
    ctx->error = iVar3;
    pXVar4 = sk_value(&ctx->chain->stack,ctx->error_depth);
    ctx->current_cert = pXVar4;
    iVar3 = (*p_Var16)(0,ctx);
    iVar20 = 0;
    if (iVar3 == 0) goto LAB_001e50fc;
  }
  if (ctx->verify == (_func_1997 *)0x0) {
    iVar20 = FUN_001e434c(ctx);
  }
  else {
    iVar20 = (*ctx->verify)(ctx);
  }
  if ((iVar20 == 0) ||
     (((!bVar1 && ((int)(ctx->param->flags << 0x18) < 0)) &&
      (iVar20 = (*ctx->check_policy)(ctx), iVar20 == 0)))) goto LAB_001e50fc;
  goto LAB_001e5104;
LAB_001e548a:
  iVar20 = 0;
  goto LAB_001e50fc;
LAB_001e52b2:
  ctx->error = 0x42;
LAB_001e50fc:
  X509_get_pubkey_parameters((EVP_PKEY *)0x0,ctx->chain);
LAB_001e5104:
  if (p_Var2 != (_STACK *)0x0) {
    sk_free(p_Var2);
  }
  if (local_4c != (X509 *)0x0) {
    X509_free(local_4c);
  }
  if (0 < iVar20) {
    return iVar20;
  }
LAB_001e4d48:
  if (ctx->error == 0) {
    ctx->error = 1;
  }
  return iVar20;
}
