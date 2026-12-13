// 功能：功能未能确认；可见对 EVP_MD_CTX_md_data 的调用。
// 名称：FUN_000894c8
// 地址：0x894c8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000894c8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = EVP_MD_CTX_md_data();
  FUN_00089404(param_2,uVar1);
  return;
}
