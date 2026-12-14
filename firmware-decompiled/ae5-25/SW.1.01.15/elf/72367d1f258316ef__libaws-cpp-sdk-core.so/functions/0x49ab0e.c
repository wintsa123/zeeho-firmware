// 功能：设置多证书选择时的 tiebreak 回调
// 名称：s2n_config_set_cert_tiebreak_callback
// 地址：0x49ab0e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_config_set_cert_tiebreak_callback(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xa8) = param_2;
  return 0;
}
