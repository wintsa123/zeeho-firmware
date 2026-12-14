// 功能：实现 OPENSSL_strlcat：处理相关业务逻辑；调用 OPENSSL_strlcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：OPENSSL_strlcat
// 地址：0x1202ec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OPENSSL_strlcat(char *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;

  if (param_3 == 0) {
    iVar1 = 0;
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    while( true ) {
      pcVar2 = param_1 + 1;
      iVar1 = param_3 - iVar3;
      if (*param_1 == '\0') break;
      iVar3 = iVar3 + 1;
      param_1 = pcVar2;
      if (param_3 == iVar3) {
        iVar1 = OPENSSL_strlcpy(pcVar2,param_2,0);
        return iVar1 + iVar3;
      }
    }
  }
  iVar1 = OPENSSL_strlcpy(param_1,param_2,iVar1);
  return iVar1 + iVar3;
}
