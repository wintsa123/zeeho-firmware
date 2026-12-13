// 功能：功能未能确认；可见对 debug_info_real、mutex_lock 的调用。
// 名称：FUN_000190a0
// 地址：0x190a0
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void FUN_000190a0(int param_1)

{
  debug_info_real("instproxy_lock","src/installation_proxy.c",0xbd,"Locked");
  mutex_lock((pthread_mutex_t *)(param_1 + 4));
  return;
}
