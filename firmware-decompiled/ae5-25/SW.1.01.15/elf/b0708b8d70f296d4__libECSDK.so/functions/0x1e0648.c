// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 100 处的操作。
// 名称：EVP_PKEY_asn1_set_item
// 地址：0x1e0648
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EVP_PKEY_asn1_set_item(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 100) = param_2;
  *(undefined4 *)(param_1 + 0x68) = param_3;
  return;
}
