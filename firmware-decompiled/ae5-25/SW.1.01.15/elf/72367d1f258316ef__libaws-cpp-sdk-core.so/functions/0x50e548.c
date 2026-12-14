// 功能：把摘要算法编号映射到 OpenSSL EVP_MD：1→EVP_md5、2→EVP_sha1、3→EVP_sha224、4→EVP_sha256、5→EVP_sha384、6→EVP_sha512、7→EVP_md5_sha1，其他返回空。
// 名称：FUN_0050e548
// 地址：0x50e548
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

EVP_MD * FUN_0050e548(undefined4 param_1)

{
  EVP_MD *pEVar1;

  switch(param_1) {
  case 1:
    pEVar1 = EVP_md5();
    break;
  case 2:
    pEVar1 = EVP_sha1();
    break;
  case 3:
    pEVar1 = EVP_sha224();
    break;
  case 4:
    pEVar1 = EVP_sha256();
    break;
  case 5:
    pEVar1 = EVP_sha384();
    break;
  case 6:
    pEVar1 = EVP_sha512();
    break;
  case 7:
    pEVar1 = (EVP_MD *)EVP_md5_sha1();
    break;
  default:
    pEVar1 = (EVP_MD *)0x0;
  }
  return pEVar1;
}
