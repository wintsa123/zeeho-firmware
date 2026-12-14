// 功能：实现 PEM_read_bio_ECPrivateKey：查询、读取或获取所需数据；调用 PEM_read_bio_PrivateKey、EVP_PKEY_get1_EC_KEY、EVP_PKEY_free、EC_KEY_free，根据条件分支处理，返回处理结果。
// 名称：PEM_read_bio_ECPrivateKey
// 地址：0x1257dc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EC_KEY * PEM_read_bio_ECPrivateKey(BIO *bp,EC_KEY **x,undefined1 *cb,void *u)

{
  EVP_PKEY *pkey;
  ec_key_st *peVar1;

  pkey = PEM_read_bio_PrivateKey(bp,(EVP_PKEY **)0x0,cb,u);
  if (pkey != (EVP_PKEY *)0x0) {
    peVar1 = EVP_PKEY_get1_EC_KEY(pkey);
    EVP_PKEY_free(pkey);
    if (peVar1 != (ec_key_st *)0x0) {
      if (x != (EC_KEY **)0x0) {
        EC_KEY_free(*x);
        *x = peVar1;
      }
      return peVar1;
    }
  }
  return (EC_KEY *)0x0;
}
