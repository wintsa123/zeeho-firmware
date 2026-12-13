// 功能：功能未能确认；可见将 0 写入 param_2 偏移 4 处的操作。
// 名称：fusion_reactor_detach
// 地址：0x1556c
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_reactor_detach(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 8));
  iVar2 = *(int *)(param_2 + 4);
  iVar1 = *(int *)(param_2 + 8);
  if (iVar2 == 0) {
    *(int *)(*(int *)(param_1 + 4) + 8) = iVar1;
  }
  else {
    *(int *)(iVar2 + 8) = iVar1;
  }
  if (param_2 == *(int *)(param_1 + 4)) {
    *(int *)(param_1 + 4) = iVar2;
  }
  else {
    *(int *)(iVar1 + 4) = iVar2;
  }
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 8));
  return 0;
}
