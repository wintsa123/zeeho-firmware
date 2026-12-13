// 功能：功能未能确认；可见对 debug_info_real、mutex_unlock 的调用。
// 名称：FUN_0001b3ec
// 地址：0x1b3ec
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void FUN_0001b3ec(int param_1)

{
  debug_info_real("afc_unlock","src/afc.c",0x37,"Unlocked");
  mutex_unlock((pthread_mutex_t *)(param_1 + 0x10));
  return;
}
