// 功能：AudioThread：判断是否为 Running。
// 名称：isRunning
// 地址：0x2f3b0
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioThread::isRunning() const */

bool __thiscall AudioThread::isRunning(AudioThread *this)

{
  int iVar1;

  pthread_mutex_lock((pthread_mutex_t *)(this + 0xc));
  iVar1 = *(int *)(this + 8);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0xc));
  return iVar1 == 3;
}
