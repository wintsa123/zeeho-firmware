// 功能：实现 EVP_MD_meth_set_copy：复制、移动或整理数据；读写参数对象字段，返回处理结果。
// 名称：EVP_MD_meth_set_copy
// 地址：0x10c474
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 EVP_MD_meth_set_copy(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  return 1;
}
