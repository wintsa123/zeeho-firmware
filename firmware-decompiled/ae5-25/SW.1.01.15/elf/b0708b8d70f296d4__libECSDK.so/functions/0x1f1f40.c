// 功能：实现 CONF_get1_default_config_file：查询、读取或获取所需数据；调用 ossl_safe_getenv、BUF_strdup、X509_get_default_cert_area、strlen、CRYPTO_malloc，使用字符串 "OPENSSL_CONF"，根据条件分支处理，返回处理结果。
// 名称：CONF_get1_default_config_file
// 地址：0x1f1f40
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * CONF_get1_default_config_file(void)

{
  char *pcVar1;
  size_t sVar2;
  char *src;

  pcVar1 = (char *)ossl_safe_getenv("OPENSSL_CONF");
  if (pcVar1 != (char *)0x0) {
    pcVar1 = BUF_strdup(pcVar1);
    return pcVar1;
  }
  pcVar1 = X509_get_default_cert_area();
  sVar2 = strlen(pcVar1);
  sVar2 = sVar2 + 0xd;
  pcVar1 = CRYPTO_malloc(sVar2,"conf_mod.c",0x21f);
  if (pcVar1 != (char *)0x0) {
    src = X509_get_default_cert_area();
    BUF_strlcpy(pcVar1,src,sVar2);
    BUF_strlcat(pcVar1,"/",sVar2);
    BUF_strlcat(pcVar1,"openssl.cnf",sVar2);
  }
  return pcVar1;
}
