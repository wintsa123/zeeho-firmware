// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 8 处的操作。
// 名称：X509_VERIFY_PARAM_set_inh_flags
// 地址：0x160330
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 X509_VERIFY_PARAM_set_inh_flags(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  return 1;
}
