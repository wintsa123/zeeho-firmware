// 功能：功能未能确认；可见对 OPENSSL_LH_set_down_load、OPENSSL_LH_doall_arg 的调用。
// 名称：FUN_000a0f6c
// 地址：0xa0f6c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000a0f6c(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 8) == 0) {
    return;
  }
  OPENSSL_LH_set_down_load(*(int *)(param_1 + 8),0);
  OPENSSL_LH_doall_arg(*(undefined4 *)(param_1 + 8),&LAB_000a0db8_1);
  OPENSSL_LH_doall(*(undefined4 *)(param_1 + 8),&LAB_000a0dc8_1);
  OPENSSL_LH_free(*(undefined4 *)(param_1 + 8));
  return;
}
