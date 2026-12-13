// 功能：调用 memcpy 复制指定字节数的内存。
// 名称：EVP_ENCODE_CTX_copy
// 地址：0x10abe0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 EVP_ENCODE_CTX_copy(void *param_1,void *param_2)

{
  memcpy(param_1,param_2,0x60);
  return 1;
}
