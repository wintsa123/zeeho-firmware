// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_CTX_get0_pkey、unpack_cp_signature、EVP_PKEY_get0、gost2001_do_verify、DSA_SIG_free，根据条件分支处理。
// 名称：FUN_0001e918
// 地址：0x1e918
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0001e918(EVP_PKEY_CTX *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  EVP_PKEY *pkey;
  DSA_SIG *a;
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = param_4;
  pkey = EVP_PKEY_CTX_get0_pkey(param_1);
  a = (DSA_SIG *)unpack_cp_signature(param_2,param_3);
  if (a == (DSA_SIG *)0x0) {
    return 0;
  }
  uVar2 = 0;
  if (pkey != (EVP_PKEY *)0x0) {
    pvVar1 = EVP_PKEY_get0(pkey);
    uVar2 = gost2001_do_verify(param_4,param_5,a,pvVar1,uVar3);
  }
  DSA_SIG_free(a);
  return uVar2;
}
