// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x1c 处的操作。
// 名称：EVP_MD_meth_set_copy
// 地址：0x10c474
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 EVP_MD_meth_set_copy(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  return 1;
}
