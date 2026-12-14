// 功能：实现 EVP_DigestFinalXOF：处理相关业务逻辑；调用 ERR_put_error、EVP_MD_CTX_set_flags、OPENSSL_cleanse，使用字符串 "crypto/evp/digest.c"，根据条件分支处理，返回处理结果。
// 名称：EVP_DigestFinalXOF
// 地址：0x103cc0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_DigestFinalXOF(EVP_MD_CTX *param_1,uchar *param_2,int param_3)

{
  int iVar1;
  EVP_MD *pEVar2;

  if (((-1 < (int)(param_1->digest->flags << 0x1e)) || (param_3 < 0)) ||
     (iVar1 = (*(code *)param_1->digest->required_pkey_type[0])(param_1,3,param_3,0), iVar1 == 0)) {
    ERR_put_error(6,0xae,0xb2,"crypto/evp/digest.c",0xc5);
    return 0;
  }
  iVar1 = (*param_1->digest->final)(param_1,param_2);
  pEVar2 = param_1->digest;
  if (pEVar2->cleanup != (_func_1224 *)0x0) {
    (*pEVar2->cleanup)(param_1);
    EVP_MD_CTX_set_flags(param_1,2);
    pEVar2 = param_1->digest;
  }
  OPENSSL_cleanse(param_1->md_data,(size_t)pEVar2->verify);
  return iVar1;
}
