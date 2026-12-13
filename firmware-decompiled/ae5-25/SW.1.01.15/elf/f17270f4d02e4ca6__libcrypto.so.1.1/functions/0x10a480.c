// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_get_cipher_data 的调用。
// 名称：FUN_0010a480
// 地址：0x10a480
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0010a480(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = EVP_CIPHER_CTX_get_cipher_data();
  FUN_0014bc58(param_2,uVar1);
  return 1;
}
