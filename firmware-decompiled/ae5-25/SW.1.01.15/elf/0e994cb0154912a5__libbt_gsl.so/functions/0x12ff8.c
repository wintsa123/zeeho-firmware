// 功能：实现 GL_QueueFlush：复制、移动或整理数据；调用 pthread_mutex_lock、pthread_mutex_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：GL_QueueFlush
// 地址：0x12ff8
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

undefined4 GL_QueueFlush(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0) {
    uVar1 = 1;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x34));
    iVar2 = *(int *)(param_1 + 0x50);
    if (iVar2 != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x54) + 8) = *(undefined4 *)(param_1 + 0x4c);
      *(int *)(param_1 + 0x4c) = iVar2;
    }
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0x68) = 0;
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x34));
    uVar1 = 0;
  }
  return uVar1;
}
