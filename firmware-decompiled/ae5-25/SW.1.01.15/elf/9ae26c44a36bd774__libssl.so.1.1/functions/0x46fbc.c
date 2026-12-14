// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000235d8、FUN_000235c0、EVP_CIPHER_CTX_cipher、EVP_CIPHER_flags、EVP_MD_CTX_md，操作全局量 LAB_000471a4、LAB_0004702c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00046fbc
// 地址：0x46fbc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

long FUN_00046fbc(SSL *param_1,int param_2)

{
  undefined2 uVar1;
  bool bVar2;
  int iVar3;
  ENGINE *pEVar4;
  EVP_CIPHER *pEVar5;
  ulong uVar6;
  EVP_MD *md;
  EVP_CIPHER_CTX *pEVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  BIO *bp;
  uint uVar11;
  stack_st_SSL_CIPHER *psVar12;
  EVP_MD_CTX *ctx;
  ENGINE *pEVar13;
  int iVar14;
  int iVar15;
  ENGINE *local_2c [2];

  iVar3 = FUN_000235d8();
  if (iVar3 == 0) {
    return -1;
  }
  pEVar13 = param_1->enc_read_ctx[2].engine;
  pEVar4 = (ENGINE *)FUN_000235c0(param_1);
  if (pEVar13 < pEVar4) {
    return -1;
  }
  if ((param_1->cipher_list_by_id == (stack_st_SSL_CIPHER *)0x0 && param_2 == 0x16) &&
     (param_1->cipher_list != (stack_st_SSL_CIPHER *)(param_1->enc_read_ctx[2].buf_len + 0xc))) {
    return -1;
  }
  ctx = (EVP_MD_CTX *)param_1[2].verify_callback;
  if (ctx == (EVP_MD_CTX *)0x0) {
LAB_000471a4:
    pEVar7 = *(EVP_CIPHER_CTX **)(param_1[2].sid_ctx + 0x18);
    iVar3 = 0;
  }
  else {
    if (*(EVP_CIPHER_CTX **)(param_1[2].sid_ctx + 0x18) != (EVP_CIPHER_CTX *)0x0) {
      pEVar5 = EVP_CIPHER_CTX_cipher(*(EVP_CIPHER_CTX **)(param_1[2].sid_ctx + 0x18));
      uVar6 = EVP_CIPHER_flags(pEVar5);
      if ((int)(uVar6 << 10) < 0) goto LAB_000471a4;
      ctx = (EVP_MD_CTX *)param_1[2].verify_callback;
    }
    md = EVP_MD_CTX_md(ctx);
    iVar3 = EVP_MD_size(md);
    pEVar7 = *(EVP_CIPHER_CTX **)(param_1[2].sid_ctx + 0x18);
  }
  if (pEVar7 != (EVP_CIPHER_CTX *)0x0) {
    pEVar5 = EVP_CIPHER_CTX_cipher(pEVar7);
    uVar6 = EVP_CIPHER_flags(pEVar5);
    if ((uVar6 & 0xf0007) == 2) {
      iVar15 = EVP_CIPHER_CTX_block_size(*(EVP_CIPHER_CTX **)(param_1[2].sid_ctx + 0x18));
      iVar15 = iVar15 << 1;
      goto LAB_0004702c;
    }
  }
  iVar15 = 0;
LAB_0004702c:
  pEVar4 = (ENGINE *)param_1->cipher_list;
  bVar2 = true;
  iVar14 = 0;
  param_1->bbio = (BIO *)0x1;
  while( true ) {
    if (pEVar4 == (ENGINE *)0x0) {
      return 0;
    }
    while( true ) {
      if ((param_2 == 0x16) &&
         (psVar12 = param_1->cipher_list_by_id, psVar12 != (stack_st_SSL_CIPHER *)0x0)) {
        if (iVar14 == 0) {
          iVar14 = *(int *)(param_1->enc_read_ctx[2].oiv + 4);
        }
        else {
          if (psVar12 < (stack_st_SSL_CIPHER *)0xd) {
            return -1;
          }
          param_1->cipher_list = (stack_st_SSL_CIPHER *)(pEVar4 + 0xc);
          param_1->cipher_list_by_id = (stack_st_SSL_CIPHER *)&psVar12[-1].stack.sorted;
        }
      }
      lVar8 = BIO_ctrl(param_1->rbio,0xd,0,(void *)0x0);
      pEVar7 = param_1->enc_read_ctx;
      pEVar4 = (ENGINE *)(iVar3 + 0xd + iVar15 + lVar8);
      if ((pEVar7[2].engine <= pEVar4) ||
         (pEVar4 = pEVar7[2].engine + -(int)pEVar4, pEVar4 < (ENGINE *)0xd)) {
        lVar8 = BIO_ctrl(param_1->rbio,0xb,0,(void *)0x0);
        if (lVar8 < 1) {
          param_1->bbio = (BIO *)0x2;
          return lVar8;
        }
        pEVar7 = param_1->enc_read_ctx;
        if (pEVar7[2].engine <= (ENGINE *)(iVar3 + iVar15 + 0x19)) {
          return -1;
        }
        pEVar4 = pEVar7[2].engine + (-0xd - (iVar3 + iVar15));
      }
      pEVar13 = (ENGINE *)param_1->cipher_list;
      if (param_1[3].init_msg <= (ENGINE *)param_1->cipher_list) {
        pEVar13 = param_1[3].init_msg;
      }
      if (pEVar4 <= pEVar13) {
        pEVar13 = pEVar4;
      }
      if (param_2 == 0x16) {
        if (pEVar13 < (ENGINE *)0xc) {
          return -1;
        }
        psVar12 = param_1->cipher_list_by_id;
        iVar10 = pEVar7[2].encrypt;
        iVar9 = *(int *)(param_1->hit + 4);
        *(int *)(pEVar7[2].oiv + 4) = iVar14;
        *(ENGINE **)(pEVar7[2].oiv + 8) = pEVar13 + -0xc;
        *(char *)((int)&(psVar12->stack).num + iVar9) = (char)iVar10;
        *(char *)((int)&(psVar12->stack).num + iVar9 + 1) =
             (char)*(undefined2 *)((int)&pEVar7[2].buf_len + 2);
        *(char *)((int)&(psVar12->stack).num + iVar9 + 2) = (char)((uint)pEVar7[2].buf_len >> 8);
        *(char *)((int)&(psVar12->stack).num + iVar9 + 3) = (char)pEVar7[2].buf_len;
        *(char *)((int)&(psVar12->stack).data + iVar9) =
             (char)((ushort)*(undefined2 *)pEVar7[2].oiv >> 8);
        *(char *)((int)&(psVar12->stack).data + iVar9 + 1) = (char)*(undefined2 *)pEVar7[2].oiv;
        *(char *)((int)&(psVar12->stack).data + iVar9 + 2) =
             (char)*(undefined2 *)(pEVar7[2].oiv + 6);
        *(char *)((int)&(psVar12->stack).data + iVar9 + 3) =
             (char)((uint)*(undefined4 *)(pEVar7[2].oiv + 4) >> 8);
        *(char *)((int)&(psVar12->stack).sorted + iVar9) = (char)*(undefined4 *)(pEVar7[2].oiv + 4);
        *(char *)((int)&(psVar12->stack).sorted + iVar9 + 1) =
             (char)*(undefined2 *)(pEVar7[2].oiv + 10);
        *(char *)((int)&(psVar12->stack).sorted + iVar9 + 2) =
             (char)((uint)*(undefined4 *)(pEVar7[2].oiv + 8) >> 8);
        *(char *)((int)&(psVar12->stack).sorted + iVar9 + 3) =
             (char)*(undefined4 *)(pEVar7[2].oiv + 8);
      }
      iVar10 = FUN_000251bc(param_1,param_2,
                            (int)&(param_1->cipher_list_by_id->stack).num +
                            *(int *)(param_1->hit + 4),pEVar13,local_2c);
      if (iVar10 < 0) break;
      if (local_2c[0] != pEVar13) {
        return -1;
      }
      if ((param_2 == 0x16) &&
         (pEVar7 = param_1->enc_read_ctx, *(int *)(pEVar7[2].final + 0xc) == 0)) {
        iVar9 = *(int *)(param_1->hit + 4);
        iVar10 = (int)&(param_1->cipher_list_by_id->stack).num + iVar9;
        if ((iVar14 == 0) && (param_1->version != 0x100)) {
          *(char *)((int)&(param_1->cipher_list_by_id->stack).num + iVar9) = (char)pEVar7[2].encrypt
          ;
          *(char *)(iVar10 + 1) = (char)*(undefined2 *)((int)&pEVar7[2].buf_len + 2);
          *(char *)(iVar10 + 2) = (char)((uint)pEVar7[2].buf_len >> 8);
          *(char *)(iVar10 + 3) = (char)pEVar7[2].buf_len;
          *(char *)(iVar10 + 4) = (char)((ushort)*(undefined2 *)pEVar7[2].oiv >> 8);
          uVar1 = *(undefined2 *)pEVar7[2].oiv;
          *(undefined1 *)(iVar10 + 6) = 0;
          *(undefined1 *)(iVar10 + 7) = 0;
          *(char *)(iVar10 + 5) = (char)uVar1;
          *(undefined1 *)(iVar10 + 8) = 0;
          *(char *)(iVar10 + 9) = (char)*(undefined2 *)((int)&pEVar7[2].buf_len + 2);
          *(char *)(iVar10 + 10) = (char)((uint)pEVar7[2].buf_len >> 8);
          *(char *)(iVar10 + 0xb) = (char)pEVar7[2].buf_len;
          pEVar4 = local_2c[0];
        }
        else {
          iVar10 = iVar10 + 0xc;
          pEVar4 = local_2c[0] + -0xc;
        }
        iVar10 = FUN_0002b380(param_1,iVar10,pEVar4);
        if (iVar10 == 0) {
          return -1;
        }
      }
      if ((ENGINE *)param_1->cipher_list == local_2c[0]) {
        if (param_1->read_hash != (EVP_MD_CTX *)0x0) {
          (*(code *)param_1->read_hash)
                    (1,param_1->version,param_2,*(undefined4 *)(param_1->hit + 4),
                     local_2c[0] + (int)param_1->cipher_list_by_id,param_1,param_1->expand);
        }
        param_1->cipher_list = (stack_st_SSL_CIPHER *)0x0;
        param_1->cipher_list_by_id = (stack_st_SSL_CIPHER *)0x0;
        return 1;
      }
      pEVar7 = param_1->enc_read_ctx;
      pEVar4 = (ENGINE *)param_1->cipher_list + -(int)local_2c[0];
      iVar14 = iVar14 + (int)(local_2c[0] + -0xc);
      param_1->cipher_list = (stack_st_SSL_CIPHER *)pEVar4;
      param_1->cipher_list_by_id =
           (stack_st_SSL_CIPHER *)(local_2c[0] + (int)param_1->cipher_list_by_id);
      *(int *)(pEVar7[2].oiv + 4) = iVar14;
      pEVar7[2].oiv[8] = '\0';
      pEVar7[2].oiv[9] = '\0';
      pEVar7[2].oiv[10] = '\0';
      pEVar7[2].oiv[0xb] = '\0';
      local_2c[0] = local_2c[0] + -0xc;
    }
    if (!bVar2) {
      return -1;
    }
    bp = SSL_get_wbio(param_1);
    lVar8 = BIO_ctrl(bp,0x2b,0,(void *)0x0);
    if (lVar8 < 1) break;
    uVar11 = SSL_get_options(param_1);
    if ((uVar11 & 0x1000) != 0) {
      return -1;
    }
    iVar10 = FUN_000235d8(param_1);
    if (iVar10 == 0) {
      return -1;
    }
    pEVar4 = (ENGINE *)param_1->cipher_list;
    bVar2 = false;
  }
  return -1;
}
