// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0xa8 处的操作。
// 名称：s2n_config_set_cert_tiebreak_callback
// 地址：0x49ab0e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_config_set_cert_tiebreak_callback(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xa8) = param_2;
  return 0;
}
