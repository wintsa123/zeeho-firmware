// 功能：功能未能确认；可见对 pthread_mutex_lock、pthread_mutex_unlock 的调用。
// 名称：MessageInQueue
// 地址：0x538a4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

bool MessageInQueue(int param_1)

{
  int *piVar1;
  int *piVar2;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_00159a90);
  piVar2 = (int *)DAT_00159aac;
  do {
    piVar1 = piVar2;
    if (piVar1 == (int *)0x0) {
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00159a90);
      return false;
    }
    piVar2 = (int *)*piVar1;
  } while (piVar1[1] != param_1);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00159a90);
  return piVar1[1] == param_1;
}
