// 功能：s2n 复合密码 aes256SHA256 设置解密密钥；入参 param_1，主要调用 EVP_CIPHER_CTX_reset，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00542560
// 地址：0x542560
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00542560(undefined4 *param_1)

{
  EVP_CIPHER_CTX_reset(*param_1);
  return 0;
}
