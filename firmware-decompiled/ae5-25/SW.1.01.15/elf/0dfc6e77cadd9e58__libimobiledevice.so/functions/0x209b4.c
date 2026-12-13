// 功能：功能未能确认；可见对 debug_info_real、mutex_unlock 的调用。
// 名称：FUN_000209b4
// 地址：0x209b4
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void FUN_000209b4(int param_1)

{
  debug_info_real("np_unlock","src/notification_proxy.c",0x3b,"Unlocked");
  mutex_unlock((pthread_mutex_t *)(param_1 + 4));
  return;
}
