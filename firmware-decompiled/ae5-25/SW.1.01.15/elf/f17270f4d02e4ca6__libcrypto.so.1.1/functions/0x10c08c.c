// 功能：实现 EVP_CIPHER_CTX_set_cipher_data：设置、写入或发送数据；读写参数对象字段，返回处理结果。
// 名称：EVP_CIPHER_CTX_set_cipher_data
// 地址：0x10c08c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 EVP_CIPHER_CTX_set_cipher_data(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(param_1 + 0x60) = param_2;
  return uVar1;
}
