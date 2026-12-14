// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_420d9a78、pthread_mutex_lock，操作全局量 DAT_420eb110，根据条件分支处理。
// 名称：FUN_420d9b3c
// 地址：0x420d9b3c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void FUN_420d9b3c(void)

{
  int iVar1;

  iVar1 = FUN_420d9a78();
  if (iVar1 == 0) {
    return;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_420eb110);
  return;
}
