// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 debug_info_real、mutex_lock，使用字符串 "sbservices_lock"，读写参数对象字段。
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
