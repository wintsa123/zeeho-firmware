// 功能：功能未能确认；可见对 strcmp、strtol 的调用。
// 名称：FUN_000b044c
// 地址：0xb044c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_000b044c(EVP_PKEY_CTX *param_1,char *param_2,char *param_3)

{
  int iVar1;
  EVP_MD *p2;
  long lVar2;

  iVar1 = strcmp(param_2,"dsa_paramgen_bits");
  if (iVar1 == 0) {
    lVar2 = strtol(param_3,(char **)0x0,10);
    iVar1 = EVP_PKEY_CTX_ctrl(param_1,0x74,2,0x1001,lVar2,(void *)0x0);
    return iVar1;
  }
  iVar1 = strcmp(param_2,"dsa_paramgen_q_bits");
  if (iVar1 == 0) {
    lVar2 = strtol(param_3,(char **)0x0,10);
    iVar1 = EVP_PKEY_CTX_ctrl(param_1,0x74,2,0x1002,lVar2,(void *)0x0);
    return iVar1;
  }
  iVar1 = strcmp(param_2,"dsa_paramgen_md");
  if (iVar1 == 0) {
    p2 = EVP_get_digestbyname(param_3);
    if (p2 == (EVP_MD *)0x0) {
      ERR_put_error(10,0x68,0x6a,"crypto/dsa/dsa_pmeth.c",0xb9);
      return 0;
    }
    iVar1 = EVP_PKEY_CTX_ctrl(param_1,0x74,2,0x1003,0,p2);
  }
  else {
    iVar1 = -2;
  }
  return iVar1;
}
