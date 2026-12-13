// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_reset 的调用。
// 名称：FUN_00541324
// 地址：0x541324
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00541324(undefined4 *param_1)

{
  EVP_CIPHER_CTX_reset(*param_1);
  return 0;
}
