// 功能：实现 EVP_PKEY_meth_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_malloc、memset，使用字符串 "pmeth_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：EVP_PKEY_meth_new
// 地址：0x1d521c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EVP_PKEY_METHOD * EVP_PKEY_meth_new(int id,int flags)

{
  EVP_PKEY_METHOD *pEVar1;

  pEVar1 = CRYPTO_malloc(0x6c,"pmeth_lib.c",0xcc);
  if (pEVar1 != (EVP_PKEY_METHOD *)0x0) {
    memset(pEVar1 + 8,0,100);
    *(int *)pEVar1 = id;
    *(uint *)(pEVar1 + 4) = flags | 1;
  }
  return pEVar1;
}
