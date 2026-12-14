// 功能：实现 EVP_PKEY_asn1_find_str：查询、读取或获取所需数据；调用 strlen、ENGINE_pkey_asn1_find_str、ENGINE_init、ENGINE_free、EVP_PKEY_asn1_get_count，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：EVP_PKEY_asn1_find_str
// 地址：0x6c0a8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EVP_PKEY_ASN1_METHOD * EVP_PKEY_asn1_find_str(ENGINE **pe,char *str,int len)

{
  EVP_PKEY_ASN1_METHOD *pEVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  char *__s;
  ENGINE *local_1c;

  if (len == -1) {
    len = strlen(str);
  }
  if (pe != (ENGINE **)0x0) {
    pEVar1 = ENGINE_pkey_asn1_find_str(&local_1c,str,len);
    if (pEVar1 != (EVP_PKEY_ASN1_METHOD *)0x0) {
      iVar4 = ENGINE_init(local_1c);
      if (iVar4 == 0) {
        pEVar1 = (EVP_PKEY_ASN1_METHOD *)0x0;
      }
      ENGINE_free(local_1c);
      *pe = local_1c;
      return pEVar1;
    }
    *pe = (ENGINE *)0x0;
  }
  iVar2 = EVP_PKEY_asn1_get_count();
  iVar4 = iVar2 + -1;
  if (0 < iVar2) {
    do {
      iVar2 = iVar4 + -1;
      pEVar1 = EVP_PKEY_asn1_get0(iVar4);
      if (-1 < *(int *)(pEVar1 + 8) << 0x1f) {
        __s = *(char **)(pEVar1 + 0xc);
        sVar3 = strlen(__s);
        if ((sVar3 == len) && (iVar4 = strncasecmp(__s,str,len), iVar4 == 0)) {
          return pEVar1;
        }
      }
      iVar4 = iVar2;
    } while (iVar2 != -1);
  }
  return (EVP_PKEY_ASN1_METHOD *)0x0;
}
