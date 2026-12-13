// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x24 处的操作。
// 名称：EVP_MD_meth_set_input_blocksize
// 地址：0x10c43c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 EVP_MD_meth_set_input_blocksize(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x24) = param_2;
  return 1;
}
