// 功能：功能未能确认；可见对 unload_nls、kfree 的调用。
// 名称：delayed_free
// 地址：0xc04d9e24
// 组件：Linux
// 反编译器：Ghidra 12.2

void delayed_free(int param_1)

{
  unload_nls(*(undefined4 *)(param_1 + -0x844));
  unload_nls(*(undefined4 *)(param_1 + -0x840));
  if (*(undefined **)(param_1 + -0x854) != &DAT_c081a0fc) {
    kfree();
    *(undefined **)(param_1 + -0x854) = &DAT_c081a0fc;
  }
  kfree(param_1 + -0x8c0);
  return;
}
