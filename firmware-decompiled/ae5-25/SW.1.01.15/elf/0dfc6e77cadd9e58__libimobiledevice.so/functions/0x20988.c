// 功能：功能未能确认；可见对 debug_info_real、mutex_lock 的调用。
// 名称：FUN_00020988
// 地址：0x20988
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void FUN_00020988(int param_1)

{
  debug_info_real("np_lock","src/notification_proxy.c",0x30,"Locked");
  mutex_lock((pthread_mutex_t *)(param_1 + 4));
  return;
}
