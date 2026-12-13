// 功能：功能未能确认；可见对 s2n_cert_chain_and_key_free 的调用。
// 名称：s2n_config_free_cert_chain_and_key
// 地址：0x49639e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_config_free_cert_chain_and_key(int param_1)

{
  int local_c;

  if (*(int *)(param_1 + 0xec) == 2) {
    for (local_c = 0; local_c < 3; local_c = local_c + 1) {
      s2n_cert_chain_and_key_free(*(undefined4 *)((local_c + 2) * 4 + param_1 + 4));
      *(undefined4 *)((local_c + 2) * 4 + param_1 + 4) = 0;
    }
    *(undefined4 *)(param_1 + 0xec) = 0;
  }
  return 0;
}
