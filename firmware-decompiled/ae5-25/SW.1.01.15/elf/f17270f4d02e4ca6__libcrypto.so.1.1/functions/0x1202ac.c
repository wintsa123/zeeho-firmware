// 功能：实现 OPENSSL_strlcpy：处理相关业务逻辑；调用 strlen，操作全局量 LAB_001202da，根据条件分支处理，包含循环遍历。
// 名称：OPENSSL_strlcpy
// 地址：0x1202ac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OPENSSL_strlcpy(char *param_1,char *param_2,uint param_3)

{
  size_t sVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;

  if (param_3 < 2) {
    iVar3 = 0;
    if (param_3 == 0) goto LAB_001202da;
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    pcVar2 = param_2;
    pcVar4 = param_1;
    do {
      param_2 = pcVar2;
      param_1 = pcVar4;
      if (*pcVar2 == '\0') break;
      iVar3 = iVar3 + 1;
      param_1 = pcVar4 + 1;
      *pcVar4 = *pcVar2;
      param_2 = pcVar2 + 1;
      pcVar2 = pcVar2 + 1;
      pcVar4 = param_1;
    } while (iVar3 != param_3 - 1);
  }
  *param_1 = '\0';
LAB_001202da:
  sVar1 = strlen(param_2);
  return sVar1 + iVar3;
}
