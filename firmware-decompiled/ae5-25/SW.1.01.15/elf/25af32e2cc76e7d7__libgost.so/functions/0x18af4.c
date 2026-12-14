// 功能：实现 pkey_gost94_derive：处理相关业务逻辑；调用 EVP_PKEY_CTX_get0_peerkey、EVP_PKEY_CTX_get0_pkey、gost_get0_priv_key、FUN_000189cc，根据条件分支处理，读写参数对象字段。
// 名称：pkey_gost94_derive
// 地址：0x18af4
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4
pkey_gost94_derive(EVP_PKEY_CTX *param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  EVP_PKEY *pEVar1;
  undefined4 uVar2;

  pEVar1 = EVP_PKEY_CTX_get0_peerkey(param_1);
  EVP_PKEY_CTX_get0_pkey(param_1);
  *param_3 = 0x20;
  if (param_2 == 0) {
    return 1;
  }
  uVar2 = gost_get0_priv_key();
  uVar2 = FUN_000189cc(uVar2,pEVar1,param_2,param_4);
  return uVar2;
}
