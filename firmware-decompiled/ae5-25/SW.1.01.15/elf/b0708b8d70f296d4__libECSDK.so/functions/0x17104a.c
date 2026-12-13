// 功能：功能未能确认；可见对 ecLog 的调用。
// 名称：FUN_0017104a
// 地址：0x17104a
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0017104a(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)(param_2 + 0x10);
  ecLog(1,2,"INFO","[ECFuncHandle]eventLoop: handle event=%d begin",*(undefined4 *)(param_1 + 0x20))
  ;
  pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0x114));
  do {
    puVar2 = puVar2 + 1;
    if (((code *)*puVar2 != (code *)0x0) && (iVar1 = (*(code *)*puVar2)(param_1), iVar1 != 0))
    goto <EXTERNAL>_pthread_mutex_unlock;
  } while (puVar2 != (undefined4 *)(param_2 + 0x110));
  ecLog(1,2,"INFO","[ECFuncHandle]eventLoop: handle unknown event=%d ",
        *(undefined4 *)(param_1 + 0x20));
<EXTERNAL>_pthread_mutex_unlock:
  pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0x114));
  return;
}
