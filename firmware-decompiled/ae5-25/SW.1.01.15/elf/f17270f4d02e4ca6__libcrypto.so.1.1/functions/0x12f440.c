// 功能：实现 PKCS7_decrypt：处理相关业务逻辑；调用 ERR_put_error、OBJ_obj2nid、X509_check_private_key、PKCS7_dataDecode、CRYPTO_malloc，使用字符串 "crypto/pkcs7/pk7_smime.c"，根据条件分支处理，包含循环遍历。
// 名称：PKCS7_decrypt
// 地址：0x12f440
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PKCS7_decrypt(PKCS7 *p7,EVP_PKEY *pkey,X509 *cert,BIO *data,int flags)

{
  int iVar1;
  BIO *b;
  BIO_METHOD *type;
  BIO *b_00;
  BIO *in;
  void *data_00;
  int iVar2;
  long lVar3;
  uint uVar4;

  if (p7 == (PKCS7 *)0x0) {
    ERR_put_error(0x21,0x72,0x8f,"crypto/pkcs7/pk7_smime.c",0x1e4);
    return 0;
  }
  iVar1 = OBJ_obj2nid(p7->type);
  if (iVar1 == 0x17) {
    if ((cert == (X509 *)0x0) || (iVar1 = X509_check_private_key(cert,pkey), iVar1 != 0)) {
      b = PKCS7_dataDecode(p7,pkey,(BIO *)0x0,cert);
      if (b == (BIO *)0x0) {
        ERR_put_error(0x21,0x72,0x77,"crypto/pkcs7/pk7_smime.c",500);
      }
      else {
        if ((flags & 1U) == 0) {
          data_00 = CRYPTO_malloc(0x1000,"crypto/pkcs7/pk7_smime.c",0x20e);
          uVar4 = 0;
          if (data_00 == (void *)0x0) {
            ERR_put_error(0x21,0x72,0x41,"crypto/pkcs7/pk7_smime.c",0x20f);
          }
          else {
            do {
              iVar1 = BIO_read(b,data_00,0x1000);
              if (iVar1 < 1) {
                iVar1 = BIO_method_type(b);
                if (iVar1 == 0x20a) {
                  lVar3 = BIO_ctrl(b,0x71,0,(void *)0x0);
                  uVar4 = (uint)(lVar3 != 0);
                }
                else {
                  uVar4 = 1;
                }
                break;
              }
              iVar2 = BIO_write(data,data_00,iVar1);
            } while (iVar2 == iVar1);
          }
          CRYPTO_free(data_00);
          BIO_free_all(b);
          return uVar4;
        }
        type = BIO_f_buffer();
        b_00 = BIO_new(type);
        if (b_00 == (BIO *)0x0) {
          ERR_put_error(0x21,0x72,0x41,"crypto/pkcs7/pk7_smime.c",0x1fc);
          BIO_free_all(b);
        }
        else {
          in = BIO_push(b_00,b);
          if (in != (BIO *)0x0) {
            iVar1 = SMIME_text(in,data);
            if (((0 < iVar1) && (iVar2 = BIO_method_type(b), iVar2 == 0x20a)) &&
               (lVar3 = BIO_ctrl(b,0x71,0,(void *)0x0), lVar3 == 0)) {
              iVar1 = 0;
            }
            BIO_free_all(in);
            return iVar1;
          }
          ERR_put_error(0x21,0x72,0x41,"crypto/pkcs7/pk7_smime.c",0x201);
          BIO_free_all(b_00);
          BIO_free_all(b);
        }
      }
    }
    else {
      ERR_put_error(0x21,0x72,0x7f,"crypto/pkcs7/pk7_smime.c",0x1ee);
    }
  }
  else {
    ERR_put_error(0x21,0x72,0x71,"crypto/pkcs7/pk7_smime.c",0x1e9);
  }
  return 0;
}
