// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 debug_info_real、mutex_lock，使用字符串 "instproxy_lock"，读写参数对象字段。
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
