// 功能：功能未能确认；可见对 debug_info_real、mutex_unlock 的调用。
// 名称：FUN_0001cf84
// 地址：0x1cf84
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void FUN_0001cf84(int param_1)

{
  debug_info_real("sbservices_unlock","src/sbservices.c",0x31,"Unlocked");
  mutex_unlock((pthread_mutex_t *)(param_1 + 4));
  return;
}
