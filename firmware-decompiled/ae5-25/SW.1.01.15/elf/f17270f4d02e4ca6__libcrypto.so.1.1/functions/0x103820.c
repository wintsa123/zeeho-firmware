// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_md4、EVP_add_digest、EVP_md5、OBJ_NAME_add、EVP_md5_sha1，使用字符串 "ssl3-md5"。
// 名称：FUN_00103820
// 地址：0x103820
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00103820(void)

{
  EVP_MD *pEVar1;

  pEVar1 = EVP_md4();
  EVP_add_digest(pEVar1);
  pEVar1 = EVP_md5();
  EVP_add_digest(pEVar1);
  OBJ_NAME_add("ssl3-md5",0x8001,"MD5");
  pEVar1 = (EVP_MD *)EVP_md5_sha1();
  EVP_add_digest(pEVar1);
  pEVar1 = EVP_sha1();
  EVP_add_digest(pEVar1);
  OBJ_NAME_add("ssl3-sha1",0x8001,"SHA1");
  OBJ_NAME_add("RSA-SHA1-2",0x8001,"RSA-SHA1");
  pEVar1 = (EVP_MD *)EVP_mdc2();
  EVP_add_digest(pEVar1);
  pEVar1 = EVP_ripemd160();
  EVP_add_digest(pEVar1);
  OBJ_NAME_add("ripemd",0x8001,"RIPEMD160");
  OBJ_NAME_add("rmd160",0x8001,"RIPEMD160");
  pEVar1 = EVP_sha224();
  EVP_add_digest(pEVar1);
  pEVar1 = EVP_sha256();
  EVP_add_digest(pEVar1);
  pEVar1 = EVP_sha384();
  EVP_add_digest(pEVar1);
  pEVar1 = EVP_sha512();
  EVP_add_digest(pEVar1);
  pEVar1 = (EVP_MD *)EVP_sha512_224();
  EVP_add_digest(pEVar1);
  pEVar1 = (EVP_MD *)EVP_sha512_256();
  EVP_add_digest(pEVar1);
  pEVar1 = EVP_whirlpool();
  EVP_add_digest(pEVar1);
  pEVar1 = (EVP_MD *)EVP_sm3();
  EVP_add_digest(pEVar1);
  pEVar1 = (EVP_MD *)EVP_blake2b512();
  EVP_add_digest(pEVar1);
  pEVar1 = (EVP_MD *)EVP_blake2s256();
  EVP_add_digest(pEVar1);
  pEVar1 = (EVP_MD *)EVP_sha3_224();
  EVP_add_digest(pEVar1);
  pEVar1 = (EVP_MD *)EVP_sha3_256();
  EVP_add_digest(pEVar1);
  pEVar1 = (EVP_MD *)EVP_sha3_384();
  EVP_add_digest(pEVar1);
  pEVar1 = (EVP_MD *)EVP_sha3_512();
  EVP_add_digest(pEVar1);
  pEVar1 = (EVP_MD *)EVP_shake128();
  EVP_add_digest(pEVar1);
  pEVar1 = (EVP_MD *)EVP_shake256();
  EVP_add_digest(pEVar1);
  return;
}
