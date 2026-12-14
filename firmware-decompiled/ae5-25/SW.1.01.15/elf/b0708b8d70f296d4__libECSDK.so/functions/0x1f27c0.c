// 功能：实现 PKCS12_key_gen_asc：处理相关业务逻辑；调用 OPENSSL_asc2uni、ERR_put_error、PKCS12_key_gen_uni、OPENSSL_cleanse、CRYPTO_free，使用字符串 "p12_key.c"，根据条件分支处理，返回处理结果。
// 名称：PKCS12_key_gen_asc
// 地址：0x1f27c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PKCS12_key_gen_asc(char *pass,int passlen,uchar *salt,int saltlen,int id,int iter,int n,
                      uchar *out,EVP_MD *md_type)

{
  uchar *puVar1;
  int iVar2;
  uchar *local_18;
  size_t local_14;

  if (pass == (char *)0x0) {
    local_18 = (uchar *)0x0;
    local_14 = 0;
  }
  else {
    puVar1 = OPENSSL_asc2uni(pass,passlen,&local_18,(int *)&local_14);
    if (puVar1 == (uchar *)0x0) {
      ERR_put_error(0x23,0x6e,0x41,"p12_key.c",0x5c);
      return 0;
    }
  }
  iVar2 = PKCS12_key_gen_uni(local_18,local_14,salt,saltlen,id,iter,n,out,md_type);
  if (iVar2 < 1) {
    iVar2 = 0;
  }
  else if (local_18 != (uchar *)0x0) {
    OPENSSL_cleanse(local_18,local_14);
    CRYPTO_free(local_18);
  }
  return iVar2;
}
