// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_join，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000224a8
// 地址：0x224a8
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

char FUN_000224a8(int param_1)

{
  int iVar1;
  char cVar2;

  cVar2 = *(char *)(param_1 + 8);
  if ((cVar2 == '\0') ||
     (iVar1 = pthread_join(*(pthread_t *)(param_1 + 4),(void **)0x0), iVar1 != 0)) {
    cVar2 = '\0';
  }
  else {
    *(undefined1 *)(param_1 + 8) = 0;
  }
  return cVar2;
}
