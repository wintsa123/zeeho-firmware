// 功能：实现 BIO_parse_hostserv：解析输入并执行相应处理流程；调用 strchr、strlen、ERR_put_error、CRYPTO_strndup、strrchr，使用字符串 "crypto/bio/b_addr.c"，并访问全局量 LAB_00078abc，根据条件分支处理。
// 名称：BIO_parse_hostserv
// 地址：0x78a78
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 BIO_parse_hostserv(char *param_1,int *param_2,int *param_3,int param_4)

{
  char *pcVar1;
  char *pcVar2;
  size_t sVar3;
  int iVar4;
  size_t sVar5;

  if (*param_1 == '[') {
    pcVar2 = strchr(param_1,0x5d);
    if (pcVar2 == (char *)0x0) goto LAB_00078abc;
    param_1 = param_1 + 1;
    sVar5 = (int)pcVar2 - (int)param_1;
    if (pcVar2[1] == '\0') goto LAB_00078b22;
    if (pcVar2[1] != ':') goto LAB_00078abc;
    pcVar2 = pcVar2 + 2;
    sVar3 = strlen(pcVar2);
LAB_00078ab0:
    pcVar1 = strchr(pcVar2,0x3a);
    if (pcVar1 != (char *)0x0) {
LAB_00078abc:
      ERR_put_error(0x20,0x88,0x82,"crypto/bio/b_addr.c",0x223);
      return 0;
    }
    if (param_2 != (int *)0x0) {
LAB_00078b2a:
      if ((sVar5 == 0) || ((sVar5 == 1 && (*param_1 == '*')))) {
        *param_2 = 0;
      }
      else {
        iVar4 = CRYPTO_strndup(param_1,sVar5,"crypto/bio/b_addr.c",0x20e);
        *param_2 = iVar4;
        if (iVar4 == 0) goto LAB_00078ba8;
      }
    }
  }
  else {
    pcVar1 = strrchr(param_1,0x3a);
    pcVar2 = strchr(param_1,0x3a);
    if (pcVar1 != pcVar2) {
      ERR_put_error(0x20,0x88,0x81,"crypto/bio/b_addr.c",0x220);
      return 0;
    }
    if (pcVar1 != (char *)0x0) {
      pcVar2 = pcVar1 + 1;
      sVar5 = (int)pcVar1 - (int)param_1;
      sVar3 = strlen(pcVar2);
      goto LAB_00078ab0;
    }
    if (param_4 == 0) {
      sVar5 = strlen(param_1);
LAB_00078b22:
      if (param_2 == (int *)0x0) {
        return 1;
      }
      sVar3 = 0;
      pcVar2 = (char *)0x0;
      goto LAB_00078b2a;
    }
    sVar3 = strlen(param_1);
    pcVar2 = param_1;
  }
  if (pcVar2 == (char *)0x0 || param_3 == (int *)0x0) {
    return 1;
  }
  if ((sVar3 == 0) || ((sVar3 == 1 && (*pcVar2 == '*')))) {
    *param_3 = 0;
    return 1;
  }
  iVar4 = CRYPTO_strndup(pcVar2,sVar3,"crypto/bio/b_addr.c",0x218);
  *param_3 = iVar4;
  if (iVar4 != 0) {
    return 1;
  }
LAB_00078ba8:
  ERR_put_error(0x20,0x88,0x41,"crypto/bio/b_addr.c",0x226);
  return 0;
}
