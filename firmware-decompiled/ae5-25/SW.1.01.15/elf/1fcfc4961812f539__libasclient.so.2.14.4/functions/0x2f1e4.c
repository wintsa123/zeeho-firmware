// 功能：功能未能确认；可见将 1 写入 this 偏移 8 处的操作。
// 名称：requestExit
// 地址：0x2f1e4
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioThread::requestExit() */

undefined4 __thiscall AudioThread::requestExit(AudioThread *this)

{
  undefined4 uVar1;

  pthread_mutex_lock((pthread_mutex_t *)(this + 0xc));
  if (*(int *)(this + 8) == 3) {
    *(undefined4 *)(this + 8) = 1;
  }
  uVar1 = *(undefined4 *)(this + 0x58);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0xc));
  return uVar1;
}
