// 功能：实现 RtbEmptyQueue：检查条件或比较数据并返回判断结果；调用 pthread_mutex_lock、RtbQueueIsEmpty、RtbRemoveNode、RtbFree、pthread_mutex_unlock，包含循环遍历，读写参数对象字段。
// 名称：RtbEmptyQueue
// 地址：0x18fcc
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void RtbEmptyQueue(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 3));
  while (iVar1 = RtbQueueIsEmpty(param_1), iVar1 == 0) {
    uVar2 = *param_1;
    RtbRemoveNode(param_1,uVar2);
    RtbFree(uVar2);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 3));
  return;
}
