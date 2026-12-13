// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x24 处的操作。
// 名称：X509_LOOKUP_meth_set_get_by_alias
// 地址：0x15c120
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 X509_LOOKUP_meth_set_get_by_alias(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x24) = param_2;
  return 1;
}
