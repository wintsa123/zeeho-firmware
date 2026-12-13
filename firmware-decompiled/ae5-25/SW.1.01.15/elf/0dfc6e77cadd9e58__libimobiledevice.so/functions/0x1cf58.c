// 功能：功能未能确认；可见对 debug_info_real、mutex_lock 的调用。
// 名称：FUN_0001cf58
// 地址：0x1cf58
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void FUN_0001cf58(int param_1)

{
  debug_info_real("sbservices_lock","src/sbservices.c",0x26,"Locked");
  mutex_lock((pthread_mutex_t *)(param_1 + 4));
  return;
}
