// 功能：实现 EVP_BytesToKey：处理相关业务逻辑；调用 EVP_CIPHER_key_length、EVP_CIPHER_iv_length、OPENSSL_die、EVP_MD_CTX_new、EVP_DigestInit_ex，使用字符串 "assertion failed: nkey <= EVP_MAX_KEY_LENGTH"，并访问全局量 LAB_0010bf6e，根据条件分支处理。
// 名称：EVP_BytesToKey
// 地址：0x10beb0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_BytesToKey(EVP_CIPHER *type,EVP_MD *md,uchar *salt,uchar *data,int datal,int count,
                  uchar *key,uchar *iv)

{
  int iVar1;
  EVP_MD_CTX *ctx;
  int iVar2;
  int iVar3;
  uchar *puVar4;
  size_t sVar5;
  int local_80;
  int local_78;
  uint local_6c;
  uchar local_68 [68];

  local_6c = 0;
  iVar1 = EVP_CIPHER_key_length(type);
  local_80 = EVP_CIPHER_iv_length(type);
  if (0x40 < iVar1) {
                    /* WARNING: Subroutine does not return */
    OPENSSL_die("assertion failed: nkey <= EVP_MAX_KEY_LENGTH","crypto/evp/evp_key.c",0x56);
  }
  if (0x10 < local_80) {
                    /* WARNING: Subroutine does not return */
    OPENSSL_die("assertion failed: niv <= EVP_MAX_IV_LENGTH","crypto/evp/evp_key.c",0x57);
  }
  if (data != (uchar *)0x0) {
    ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
    if (ctx != (EVP_MD_CTX *)0x0) {
      local_78 = 0;
      while (((iVar2 = EVP_DigestInit_ex(ctx,md,(ENGINE *)0x0), iVar2 != 0 &&
              ((((local_78 == 0 || (iVar2 = EVP_DigestUpdate(ctx,local_68,local_6c), iVar2 != 0)) &&
                (iVar2 = EVP_DigestUpdate(ctx,data,datal), iVar2 != 0)) &&
               ((salt == (uchar *)0x0 || (iVar2 = EVP_DigestUpdate(ctx,salt,8), iVar2 != 0)))))) &&
             (iVar2 = EVP_DigestFinal_ex(ctx,local_68,&local_6c), iVar2 != 0))) {
        if (1 < (uint)count) {
          iVar2 = 1;
          do {
            iVar3 = EVP_DigestInit_ex(ctx,md,(ENGINE *)0x0);
            if (((iVar3 == 0) || (iVar3 = EVP_DigestUpdate(ctx,local_68,local_6c), iVar3 == 0)) ||
               (iVar3 = EVP_DigestFinal_ex(ctx,local_68,&local_6c), iVar3 == 0)) goto LAB_0010bf6e;
            iVar2 = iVar2 + 1;
          } while (iVar2 != count);
        }
        sVar5 = 0;
        if (iVar1 != 0) {
          sVar5 = 0;
          iVar2 = iVar1 - local_6c;
          puVar4 = local_68;
          do {
            if (iVar2 == iVar1) {
              if (local_80 != 0) goto LAB_0010bfac;
              goto LAB_0010bfb0;
            }
            if (key != (uchar *)0x0) {
              *key = *puVar4;
              key = key + 1;
            }
            iVar1 = iVar1 + -1;
            sVar5 = sVar5 + 1;
            puVar4 = puVar4 + 1;
          } while (iVar1 != 0);
        }
        if (local_80 == 0) {
LAB_0010c01c:
          iVar1 = EVP_CIPHER_key_length(type);
          goto LAB_0010bf72;
        }
        iVar1 = 0;
LAB_0010bfac:
        if (local_6c != sVar5) {
          puVar4 = local_68 + sVar5;
          iVar2 = local_80;
          do {
            if (iv != (uchar *)0x0) {
              *iv = *puVar4;
              iv = iv + 1;
            }
            iVar2 = iVar2 + -1;
            if (iVar2 == 0) {
              if (iVar1 == 0) goto LAB_0010c01c;
              break;
            }
            puVar4 = puVar4 + 1;
          } while (local_6c != (local_80 - iVar2) + sVar5);
          local_80 = iVar2;
        }
LAB_0010bfb0:
        local_78 = local_78 + 1;
      }
    }
LAB_0010bf6e:
    iVar1 = 0;
LAB_0010bf72:
    EVP_MD_CTX_free(ctx);
    OPENSSL_cleanse(local_68,0x40);
  }
  return iVar1;
}
