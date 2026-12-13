// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x28 处的操作。
// 名称：RSA_meth_set0_app_data
// 地址：0x139740
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 RSA_meth_set0_app_data(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x28) = param_2;
  return 1;
}
