// 功能：实现 EVP_PKEY_meth_set_copy：复制、移动或整理数据；读写参数对象字段。
// 名称：EVP_PKEY_meth_set_copy
// 地址：0x110fe0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_PKEY_meth_set_copy(EVP_PKEY_METHOD *pmeth,copy *copy)

{
  *(copy **)(pmeth + 0xc) = copy;
  return;
}
