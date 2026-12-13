// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x34 处的操作。
// 名称：RSA_meth_set_keygen
// 地址：0x1397c4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 RSA_meth_set_keygen(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x34) = param_2;
  return 1;
}
