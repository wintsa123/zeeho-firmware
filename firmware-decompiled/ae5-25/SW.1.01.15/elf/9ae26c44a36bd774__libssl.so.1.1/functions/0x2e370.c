// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0002e2c8、X509_chain_up_ref、OPENSSL_sk_pop_free，根据条件分支处理，返回处理结果。
// 名称：FUN_0002e370
// 地址：0x2e370
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0002e370(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_3 == 0) {
    uVar3 = FUN_0002e2c8();
    return uVar3;
  }
  iVar1 = X509_chain_up_ref(param_3);
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = FUN_0002e2c8(param_1,param_2,iVar1);
  if (iVar2 == 0) {
    OPENSSL_sk_pop_free(iVar1,X509_free);
    return 0;
  }
  return 1;
}
