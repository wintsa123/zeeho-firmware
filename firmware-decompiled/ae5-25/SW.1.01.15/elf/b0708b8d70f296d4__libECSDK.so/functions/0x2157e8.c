// 功能：将调用转交给 CRYPTO_free。
// 名称：policy_node_free
// 地址：0x2157e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void policy_node_free(void *param_1)

{
  CRYPTO_free(param_1);
  return;
}
