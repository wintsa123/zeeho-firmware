// 功能：功能未能确认；可见对 debug_info_real、mutex_unlock 的调用。
// 名称：FUN_000190cc
// 地址：0x190cc
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void FUN_000190cc(int param_1)

{
  debug_info_real("instproxy_unlock","src/installation_proxy.c",200,"Unlocked");
  mutex_unlock((pthread_mutex_t *)(param_1 + 4));
  return;
}
