// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_get_data、BIO_next、BIO_clear_flags、EVP_EncodeInit、OPENSSL_die，使用字符串 "assertion failed: ctx->buf_off < (int)sizeof(…"，并访问全局量 LAB_001012f2，根据条件分支处理。
// 名称：FUN_001010dc
// 地址：0x1010dc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_001010dc(BIO *param_1,uchar *param_2,uint param_3)

{
  int *outl;
  BIO *b;
  int iVar1;
  int extraout_r0;
  int iVar2;
  int iVar3;
  uint __n;
  int local_30;

  outl = (int *)BIO_get_data();
  b = BIO_next(param_1);
  if (outl != (int *)0x0 && b != (BIO *)0x0) {
    BIO_clear_flags(param_1,0xf);
    if (outl[4] != 1) {
      outl[2] = 0;
      outl[4] = 1;
      outl[0] = 0;
      outl[1] = 0;
      EVP_EncodeInit((EVP_ENCODE_CTX *)outl[7]);
    }
    iVar2 = outl[1];
    if (0x5dd < iVar2) {
                    /* WARNING: Subroutine does not return */
      OPENSSL_die("assertion failed: ctx->buf_off < (int)sizeof(ctx->buf)","crypto/evp/bio_b64.c",
                  0x15f);
    }
    iVar3 = *outl;
    if (0x5de < iVar3) {
                    /* WARNING: Subroutine does not return */
      OPENSSL_die("assertion failed: ctx->buf_len <= (int)sizeof(ctx->buf)","crypto/evp/bio_b64.c",
                  0x160);
    }
    if (iVar3 < iVar2) {
                    /* WARNING: Subroutine does not return */
      OPENSSL_die("assertion failed: ctx->buf_len >= ctx->buf_off","crypto/evp/bio_b64.c",0x161);
    }
    for (iVar3 = iVar3 - iVar2; 0 < iVar3; iVar3 = iVar3 - iVar1) {
      iVar1 = BIO_write(b,(void *)(iVar2 + 0x20 + (int)outl),iVar3);
      if (iVar1 < 1) {
        BIO_copy_next_retry(param_1);
        return iVar1;
      }
      if (iVar3 < iVar1) {
                    /* WARNING: Subroutine does not return */
        OPENSSL_die("assertion failed: i <= n","crypto/evp/bio_b64.c",0x169);
      }
      iVar2 = outl[1] + iVar1;
      outl[1] = iVar2;
      if (0x5de < iVar2) {
                    /* WARNING: Subroutine does not return */
        OPENSSL_die("assertion failed: ctx->buf_off <= (int)sizeof(ctx->buf)","crypto/evp/bio_b64.c"
                    ,0x16b);
      }
      if (*outl < iVar2) {
                    /* WARNING: Subroutine does not return */
        OPENSSL_die("assertion failed: ctx->buf_len >= ctx->buf_off","crypto/evp/bio_b64.c",0x16c);
      }
    }
    outl[0] = 0;
    outl[1] = 0;
    if (param_2 != (uchar *)0x0 && 0 < (int)param_3) {
      local_30 = 0;
      do {
        iVar2 = BIO_test_flags(param_1,-1);
        __n = param_3;
        if (0x3ff < (int)param_3) {
          __n = 0x400;
        }
        if (iVar2 << 0x17 < 0) {
          iVar2 = outl[2];
          if (iVar2 < 1) {
            if ((int)param_3 < 3) {
              memcpy((void *)((int)outl + 0x5fe),param_2,__n);
              outl[2] = __n;
              return local_30 + __n;
            }
            __n = ((uint)((ulonglong)__n * 0xaaaaaaab >> 0x20) & 0xfffffffe) + __n / 3;
            iVar2 = EVP_EncodeBlock((uchar *)(outl + 8),param_2,__n);
            *outl = iVar2;
            if (0x5de < iVar2) {
                    /* WARNING: Subroutine does not return */
              OPENSSL_die("assertion failed: ctx->buf_len <= (int)sizeof(ctx->buf)",
                          "crypto/evp/bio_b64.c",0x19c);
            }
            if (iVar2 < outl[1]) {
                    /* WARNING: Subroutine does not return */
              OPENSSL_die("assertion failed: ctx->buf_len >= ctx->buf_off","crypto/evp/bio_b64.c",
                          0x19d);
            }
            goto LAB_001012f2;
          }
          if (3 < iVar2) {
                    /* WARNING: Subroutine does not return */
            OPENSSL_die("assertion failed: ctx->tmp_len <= 3","crypto/evp/bio_b64.c",0x17b);
          }
          __n = 3 - iVar2;
          if ((int)param_3 < (int)__n) {
            __n = 1;
          }
          memcpy((void *)((int)outl + iVar2 + 0x5fe),param_2,__n);
          iVar2 = outl[2] + __n;
          outl[2] = iVar2;
          local_30 = local_30 + __n;
          if (iVar2 < 3) {
            return local_30;
          }
          iVar2 = EVP_EncodeBlock((uchar *)(outl + 8),(uchar *)((int)outl + 0x5fe),iVar2);
          *outl = iVar2;
          if (0x5de < iVar2) {
                    /* WARNING: Subroutine does not return */
            OPENSSL_die("assertion failed: ctx->buf_len <= (int)sizeof(ctx->buf)",
                        "crypto/evp/bio_b64.c",0x18a);
          }
          if (iVar2 < outl[1]) {
                    /* WARNING: Subroutine does not return */
            OPENSSL_die("assertion failed: ctx->buf_len >= ctx->buf_off","crypto/evp/bio_b64.c",
                        0x18b);
          }
          outl[2] = 0;
        }
        else {
          EVP_EncodeUpdate((EVP_ENCODE_CTX *)outl[7],(uchar *)(outl + 8),outl,param_2,__n);
          if (extraout_r0 == 0) {
            if (local_30 == 0) {
              return -1;
            }
            return local_30;
          }
          iVar2 = *outl;
          if (0x5de < iVar2) {
                    /* WARNING: Subroutine does not return */
            OPENSSL_die("assertion failed: ctx->buf_len <= (int)sizeof(ctx->buf)",
                        "crypto/evp/bio_b64.c",0x1a5);
          }
          if (iVar2 < outl[1]) {
                    /* WARNING: Subroutine does not return */
            OPENSSL_die("assertion failed: ctx->buf_len >= ctx->buf_off","crypto/evp/bio_b64.c",
                        0x1a6);
          }
LAB_001012f2:
          local_30 = local_30 + __n;
        }
        param_2 = param_2 + __n;
        iVar3 = 0;
        outl[1] = 0;
        while (0 < iVar2) {
          iVar3 = BIO_write(b,(void *)(iVar3 + 0x20 + (int)outl),iVar2);
          if (iVar3 < 1) {
            if (local_30 == 0) {
              local_30 = iVar3;
            }
            BIO_copy_next_retry(param_1);
            return local_30;
          }
          if (iVar2 < iVar3) {
                    /* WARNING: Subroutine does not return */
            OPENSSL_die("assertion failed: i <= n","crypto/evp/bio_b64.c",0x1b4);
          }
          iVar2 = iVar2 - iVar3;
          iVar3 = iVar3 + outl[1];
          outl[1] = iVar3;
          if (0x5de < iVar3) {
                    /* WARNING: Subroutine does not return */
            OPENSSL_die("assertion failed: ctx->buf_off <= (int)sizeof(ctx->buf)",
                        "crypto/evp/bio_b64.c",0x1b7);
          }
          if (*outl < iVar3) {
                    /* WARNING: Subroutine does not return */
            OPENSSL_die("assertion failed: ctx->buf_len >= ctx->buf_off","crypto/evp/bio_b64.c",
                        0x1b8);
          }
        }
        param_3 = param_3 - __n;
        outl[0] = 0;
        outl[1] = 0;
        if ((int)param_3 < 1) {
          return local_30;
        }
      } while( true );
    }
  }
  return 0;
}
