// 功能：实现 EVP_PKEY_meth_get_public_check：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段。
// 名称：EVP_PKEY_meth_get_public_check
// 地址：0x111128
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_PKEY_meth_get_public_check(int param_1,int *param_2)

{
  if (*param_2 != 0) {
    *param_2 = *(int *)(param_1 + 0x78);
  }
  return;
}
