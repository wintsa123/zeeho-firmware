// 功能：实现 OCSP_parse_url：解析输入并执行相应处理流程；调用 CRYPTO_strdup、ERR_put_error、strchr、strcmp、CRYPTO_free，使用字符串 "crypto/ocsp/ocsp_lib.c"，并访问全局量 LAB_001238ea，根据条件分支处理。
// 名称：OCSP_parse_url
// 地址：0x123820
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OCSP_parse_url(char *url,char **phost,char **pport,char **ppath,int *pssl)

{
  char *__s;
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *str;
  char *__s_00;

  *phost = (char *)0x0;
  *pport = (char *)0x0;
  *ppath = (char *)0x0;
  __s = CRYPTO_strdup(url,"crypto/ocsp/ocsp_lib.c",0x81);
  if (__s == (char *)0x0) {
LAB_001238ea:
    ERR_put_error(0x27,0x72,0x41,"crypto/ocsp/ocsp_lib.c",0xcc);
  }
  else {
    pcVar1 = strchr(__s,0x3a);
    if (pcVar1 != (char *)0x0) {
      *pcVar1 = '\0';
      iVar2 = strcmp(__s,"http");
      if (iVar2 == 0) {
        *pssl = 0;
        str = "80";
      }
      else {
        iVar2 = strcmp(__s,"https");
        if (iVar2 != 0) goto LAB_0012388c;
        str = "443";
        *pssl = 1;
      }
      if ((pcVar1[1] == '/') && (pcVar1[2] == '/')) {
        __s_00 = pcVar1 + 3;
        pcVar3 = strchr(__s_00,0x2f);
        if (pcVar3 == (char *)0x0) {
          pcVar3 = CRYPTO_strdup("/","crypto/ocsp/ocsp_lib.c",0xa3);
          *ppath = pcVar3;
        }
        else {
          pcVar4 = CRYPTO_strdup(pcVar3,"crypto/ocsp/ocsp_lib.c",0xa5);
          *ppath = pcVar4;
          *pcVar3 = '\0';
          pcVar3 = *ppath;
        }
        if (pcVar3 != (char *)0x0) {
          pcVar3 = __s_00;
          if (pcVar1[3] == '[') {
            __s_00 = pcVar1 + 4;
            pcVar1 = strchr(__s_00,0x5d);
            if (pcVar1 == (char *)0x0) goto LAB_0012388c;
            *pcVar1 = '\0';
            pcVar3 = pcVar1 + 1;
          }
          pcVar1 = strchr(pcVar3,0x3a);
          if (pcVar1 != (char *)0x0) {
            str = pcVar1 + 1;
            *pcVar1 = '\0';
          }
          pcVar1 = CRYPTO_strdup(str,"crypto/ocsp/ocsp_lib.c",0xbe);
          *pport = pcVar1;
          if (pcVar1 != (char *)0x0) {
            pcVar1 = CRYPTO_strdup(__s_00,"crypto/ocsp/ocsp_lib.c",0xc2);
            *phost = pcVar1;
            if (pcVar1 != (char *)0x0) {
              CRYPTO_free(__s);
              return 1;
            }
          }
        }
        goto LAB_001238ea;
      }
    }
LAB_0012388c:
    ERR_put_error(0x27,0x72,0x79,"crypto/ocsp/ocsp_lib.c",0xd0);
  }
  CRYPTO_free(__s);
  CRYPTO_free(*ppath);
  *ppath = (char *)0x0;
  CRYPTO_free(*pport);
  *pport = (char *)0x0;
  CRYPTO_free(*phost);
  *phost = (char *)0x0;
  return 0;
}
