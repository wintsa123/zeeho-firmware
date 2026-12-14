// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 debug_info_real、mutex_lock，使用字符串 "np_lock"，读写参数对象字段。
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
