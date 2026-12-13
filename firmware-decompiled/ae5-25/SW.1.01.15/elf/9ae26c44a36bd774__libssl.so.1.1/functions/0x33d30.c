// 功能：功能未能确认；可见对 ASYNC_WAIT_CTX_get_changed_fds 的调用。
// 名称：SSL_get_changed_async_fds
// 地址：0x33d30
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_get_changed_async_fds(int param_1)

{
  if (*(int *)(param_1 + 0xf30) == 0) {
    return;
  }
  ASYNC_WAIT_CTX_get_changed_fds();
  return;
}
