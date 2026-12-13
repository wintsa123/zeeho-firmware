// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x20 处的操作。
// 名称：DH_meth_set_generate_params
// 地址：0xad194
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 DH_meth_set_generate_params(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x20) = param_2;
  return 1;
}
