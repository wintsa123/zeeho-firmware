// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x10 处的操作。
// 名称：DSA_meth_set_mod_exp
// 地址：0xafba8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 DSA_meth_set_mod_exp(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return 1;
}
