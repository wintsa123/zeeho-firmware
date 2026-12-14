// 功能：实现 ENGINE_get_pkey_asn1_meth_str：查询、读取或获取所需数据；调用 strlen、strncasecmp，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：ENGINE_get_pkey_asn1_meth_str
// 地址：0xfef04
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EVP_PKEY_ASN1_METHOD * ENGINE_get_pkey_asn1_meth_str(ENGINE *e,char *str,int len)

{
  EVP_PKEY_ASN1_METHOD *pEVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  char *__s;
  int local_30;
  EVP_PKEY_ASN1_METHOD *local_2c [2];

  pcVar5 = *(code **)(e + 0x28);
  if (pcVar5 != (code *)0x0) {
    if (len == -1) {
      len = strlen(str);
    }
    iVar2 = (*pcVar5)(e,0,&local_30);
    if (0 < iVar2) {
      iVar6 = 0;
      do {
        iVar4 = iVar6 * 4;
        iVar6 = iVar6 + 1;
        (**(code **)(e + 0x28))(e,local_2c,0,*(undefined4 *)(local_30 + iVar4));
        pEVar1 = local_2c[0];
        __s = *(char **)(local_2c[0] + 0xc);
        sVar3 = strlen(__s);
        if ((sVar3 == len) && (iVar4 = strncasecmp(__s,str,len), iVar4 == 0)) {
          return pEVar1;
        }
      } while (iVar2 != iVar6);
    }
  }
  return (EVP_PKEY_ASN1_METHOD *)0x0;
}
