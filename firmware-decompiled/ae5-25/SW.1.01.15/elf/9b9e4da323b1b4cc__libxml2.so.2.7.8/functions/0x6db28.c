// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_key_create、pthread_self，操作全局量 DAT_000d7aa8、DAT_000d7aac。
// 名称：FUN_0006db28
// 地址：0x6db28
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0006db28(void)

{
  pthread_key_create(&DAT_000d7aa8,FUN_0006db48 + 1);
  DAT_000d7aac = pthread_self();
  return;
}
