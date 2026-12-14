// 功能：实现 EVP_PKEY_asn1_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_malloc、memset、BUF_strdup、EVP_PKEY_asn1_free，使用字符串 "ameth_lib.c"，并访问全局量 LAB_001e057c，根据条件分支处理。
// 名称：EVP_PKEY_asn1_new
// 地址：0x1e0538
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EVP_PKEY_ASN1_METHOD * EVP_PKEY_asn1_new(int id,int flags,char *pem_str,char *info)

{
  EVP_PKEY_ASN1_METHOD *ameth;
  char *pcVar1;
  EVP_PKEY_ASN1_METHOD *pEVar2;

  ameth = CRYPTO_malloc(0x6c,"ameth_lib.c",0x132);
  if (ameth == (EVP_PKEY_ASN1_METHOD *)0x0) {
    return (EVP_PKEY_ASN1_METHOD *)0x0;
  }
  memset(ameth + 0xc,0,0x60);
  *(int *)ameth = id;
  *(int *)(ameth + 4) = id;
  *(uint *)(ameth + 8) = flags | 2;
  if (info == (char *)0x0) {
    *(undefined4 *)(ameth + 0x10) = 0;
    if (pem_str != (char *)0x0) goto LAB_001e057c;
LAB_001e05c0:
    *(char **)(ameth + 0xc) = pem_str;
LAB_001e0586:
    *(undefined4 *)(ameth + 0x14) = 0;
    *(undefined4 *)(ameth + 0x18) = 0;
    *(undefined4 *)(ameth + 0x1c) = 0;
    *(undefined4 *)(ameth + 0x20) = 0;
    *(undefined4 *)(ameth + 0x24) = 0;
    *(undefined4 *)(ameth + 0x28) = 0;
    *(undefined4 *)(ameth + 0x2c) = 0;
    *(undefined4 *)(ameth + 0x5c) = 0;
    *(undefined4 *)(ameth + 0x60) = 0;
    *(undefined4 *)(ameth + 100) = 0;
    *(undefined4 *)(ameth + 0x68) = 0;
    *(undefined4 *)(ameth + 0x30) = 0;
    *(undefined4 *)(ameth + 0x34) = 0;
    *(undefined4 *)(ameth + 0x38) = 0;
    *(undefined4 *)(ameth + 0x3c) = 0;
    *(undefined4 *)(ameth + 0x40) = 0;
    *(undefined4 *)(ameth + 0x44) = 0;
    *(undefined4 *)(ameth + 0x48) = 0;
    *(undefined4 *)(ameth + 0x4c) = 0;
    *(undefined4 *)(ameth + 0x54) = 0;
    *(undefined4 *)(ameth + 0x58) = 0;
    pEVar2 = ameth;
  }
  else {
    pcVar1 = BUF_strdup(info);
    *(char **)(ameth + 0x10) = pcVar1;
    if (pcVar1 != (char *)0x0) {
      if (pem_str == (char *)0x0) goto LAB_001e05c0;
LAB_001e057c:
      pcVar1 = BUF_strdup(pem_str);
      *(char **)(ameth + 0xc) = pcVar1;
      if (pcVar1 != (char *)0x0) goto LAB_001e0586;
    }
    pEVar2 = (EVP_PKEY_ASN1_METHOD *)0x0;
    EVP_PKEY_asn1_free(ameth);
  }
  return pEVar2;
}
