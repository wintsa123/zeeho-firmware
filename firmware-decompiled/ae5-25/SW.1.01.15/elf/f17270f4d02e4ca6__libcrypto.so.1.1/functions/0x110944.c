// 功能：实现 EVP_PKEY_meth_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_zalloc、ERR_put_error，使用字符串 "crypto/evp/pmeth_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：EVP_PKEY_meth_new
// 地址：0x110944
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EVP_PKEY_METHOD * EVP_PKEY_meth_new(int id,int flags)

{
  EVP_PKEY_METHOD *pEVar1;

  pEVar1 = (EVP_PKEY_METHOD *)CRYPTO_zalloc(0x84,"crypto/evp/pmeth_lib.c",0xae);
  if (pEVar1 == (EVP_PKEY_METHOD *)0x0) {
    ERR_put_error(6,0xc3,0x41,"crypto/evp/pmeth_lib.c",0xb0);
  }
  else {
    *(int *)pEVar1 = id;
    *(uint *)(pEVar1 + 4) = flags | 1;
  }
  return pEVar1;
}
