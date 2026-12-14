// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OBJ_nid2sn、EVP_get_cipherbyname、CMS_add_simple_smimecap，根据条件分支处理，返回处理结果。
// 名称：FUN_002194d8
// 地址：0x2194d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_002194d8(stack_st_X509_ALGOR **param_1,int param_2,int param_3)

{
  int iVar1;
  char *name;
  EVP_CIPHER *pEVar2;

  name = OBJ_nid2sn(param_2);
  pEVar2 = EVP_get_cipherbyname(name);
  if (pEVar2 == (EVP_CIPHER *)0x0) {
    return 1;
  }
  iVar1 = CMS_add_simple_smimecap(param_1,param_2,param_3);
  return iVar1;
}
