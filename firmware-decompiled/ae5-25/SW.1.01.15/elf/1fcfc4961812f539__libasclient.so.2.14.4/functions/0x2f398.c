// 功能：AudioThread：设置 Priority。
// 名称：setPriority
// 地址：0x2f398
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioThread::setPriority() */

undefined4 __thiscall AudioThread::setPriority(AudioThread *this)

{
  pthread_mutex_lock((pthread_mutex_t *)(this + 0xc));
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0xc));
  return 0;
}
