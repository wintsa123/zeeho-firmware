// 功能：实现 RSA_pkey_ctx_ctrl：处理相关业务逻辑；调用 EVP_PKEY_CTX_ctrl，根据条件分支处理，返回处理结果。
// 名称：RSA_pkey_ctx_ctrl
// 地址：0x139598
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int RSA_pkey_ctx_ctrl(EVP_PKEY_CTX *param_1,int param_2,int param_3,int param_4,void *param_5)

{
  int iVar1;

  if (((param_1 == (EVP_PKEY_CTX *)0x0) || (*(int **)param_1 == (int *)0x0)) ||
     (iVar1 = **(int **)param_1, iVar1 == 6 || iVar1 == 0x390)) {
    iVar1 = EVP_PKEY_CTX_ctrl(param_1,-1,param_2,param_3,param_4,param_5);
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
