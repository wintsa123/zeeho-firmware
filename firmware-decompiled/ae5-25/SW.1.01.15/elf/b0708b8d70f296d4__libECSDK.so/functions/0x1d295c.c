// 功能：实现 EVP_DecryptFinal_ex：处理相关业务逻辑；调用 ERR_put_error、OpenSSLDie，使用字符串 "evp_enc.c"，根据条件分支处理，包含循环遍历。
// 名称：EVP_DecryptFinal_ex
// 地址：0x1d295c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_DecryptFinal_ex(EVP_CIPHER_CTX *ctx,uchar *outm,int *outl)

{
  byte bVar1;
  int iVar2;
  EVP_CIPHER_CTX *pEVar3;
  uint uVar4;
  uchar *puVar5;
  uchar *puVar6;
  uchar *puVar7;
  EVP_CIPHER *pEVar8;
  uint uVar9;
  int iVar10;

  if (ctx->encrypt != 0) {
    ERR_put_error(6,0x65,0x94,"evp_enc.c",0x20d);
    return 0;
  }
  pEVar8 = ctx->cipher;
  *outl = 0;
  iVar10 = 0;
  if ((int)(pEVar8->flags << 0xb) < 0) {
    iVar2 = (*pEVar8->do_cipher)(ctx,outm,(uchar *)0x0,0);
    if (-1 < iVar2) {
      iVar10 = 1;
      *outl = iVar2;
    }
  }
  else {
    if ((int)(ctx->flags << 0x17) < 0) {
      if (ctx->buf_len != 0) {
        ERR_put_error(6,0x65,0x8a,"evp_enc.c",0x220);
        return 0;
      }
    }
    else {
      uVar9 = pEVar8->block_size;
      if (1 < uVar9) {
        if ((ctx->buf_len != 0) || (ctx->final_used == 0)) {
          ERR_put_error(6,0x65,0x6d,"evp_enc.c",0x228);
          return 0;
        }
        if (0x20 < uVar9) {
          OpenSSLDie("evp_enc.c",0x22b,"b <= sizeof(ctx->final)");
        }
        uVar4 = (uint)ctx->final[uVar9 - 1];
        iVar10 = 0;
        puVar5 = ctx->final + (uVar9 - 2);
        if (uVar4 == 0 || (int)uVar9 < (int)uVar4) {
          iVar10 = 0x233;
        }
        else {
          do {
            iVar10 = iVar10 + 1;
            if ((int)uVar4 <= iVar10) {
              uVar4 = ctx->cipher->block_size - uVar4;
              if (0 < (int)uVar4) {
                if (uVar4 < 9 || outm < ctx->final + 4 && ctx->final < outm + 4) {
                  puVar5 = (uchar *)((int)&ctx->block_mask + 3);
                  puVar6 = outm + -1;
                  puVar7 = puVar5 + uVar4;
                  do {
                    puVar5 = puVar5 + 1;
                    puVar6 = puVar6 + 1;
                    *puVar6 = *puVar5;
                  } while (puVar5 != puVar7);
                }
                else {
                  uVar9 = uVar4 >> 2;
                  *(undefined4 *)outm = *(undefined4 *)ctx->final;
                  *(undefined4 *)(outm + 4) = *(undefined4 *)(ctx->final + 4);
                  if ((((uVar9 != 2) &&
                       (*(undefined4 *)(outm + 8) = *(undefined4 *)(ctx->final + 8), uVar9 != 3)) &&
                      (*(undefined4 *)(outm + 0xc) = *(undefined4 *)(ctx->final + 0xc), uVar9 != 4))
                     && (((*(undefined4 *)(outm + 0x10) = *(undefined4 *)(ctx->final + 0x10),
                          uVar9 != 5 &&
                          (*(undefined4 *)(outm + 0x14) = *(undefined4 *)(ctx->final + 0x14),
                          uVar9 != 6)) &&
                         (*(undefined4 *)(outm + 0x18) = *(undefined4 *)(ctx->final + 0x18),
                         uVar9 != 7)))) {
                    *(undefined4 *)(outm + 0x1c) = *(undefined4 *)(ctx->final + 0x1c);
                    if (uVar9 != 8) {
                      pEVar3 = ctx + 1;
                      puVar5 = outm + 0x20;
                      do {
                        puVar6 = puVar5 + 4;
                        *(EVP_CIPHER **)puVar5 = pEVar3->cipher;
                        pEVar3 = (EVP_CIPHER_CTX *)&pEVar3->engine;
                        puVar5 = puVar6;
                      } while (puVar6 != outm + uVar9 * 4);
                    }
                  }
                  uVar9 = uVar4 & 0xfffffffc;
                  if (uVar4 != uVar9) {
                    outm[uVar9] = ctx->final[uVar9];
                    if ((int)(uVar9 + 1) < (int)uVar4) {
                      outm[uVar9 + 1] = ctx->final[uVar9 + 1];
                      if ((int)(uVar9 + 2) < (int)uVar4) {
                        outm[uVar9 + 2] = ctx->final[uVar9 + 2];
                      }
                    }
                  }
                }
              }
              *outl = uVar4;
              return 1;
            }
            bVar1 = *puVar5;
            puVar5 = puVar5 + -1;
          } while (uVar4 == bVar1);
          iVar10 = 0x238;
        }
        ERR_put_error(6,0x65,100,"evp_enc.c",iVar10);
        return 0;
      }
    }
    iVar10 = 1;
  }
  return iVar10;
}
