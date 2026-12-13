// 功能：功能未能确认；可见对 EVP_MD_CTX_pkey_ctx 的调用。
// 名称：FUN_000f8554
// 地址：0xf8554
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000f8554(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;

  iVar1 = EVP_MD_CTX_pkey_ctx();
  if (param_3 == 0x72) {
    FUN_000c16ec(param_4,param_5,param_2,*(undefined4 *)(*(int *)(iVar1 + 8) + 0x18),0,0);
    return;
  }
  return;
}
