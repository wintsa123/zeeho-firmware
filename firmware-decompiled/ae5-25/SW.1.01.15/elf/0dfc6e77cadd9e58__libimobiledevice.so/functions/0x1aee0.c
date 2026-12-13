// 功能：功能未能确认；可见对 debug_info_real、mutex_lock 的调用。
// 名称：FUN_0001aee0
// 地址：0x1aee0
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void FUN_0001aee0(int param_1)

{
  debug_info_real("afc_lock","src/afc.c",0x2c,"Locked");
  mutex_lock((pthread_mutex_t *)(param_1 + 0x10));
  return;
}
