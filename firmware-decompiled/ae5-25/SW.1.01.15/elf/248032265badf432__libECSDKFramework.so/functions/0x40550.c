// 功能：递增播放缓冲的通知计数并唤醒所有等待线程。
// 名称：notify
// 地址：0x40550
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00040582) */
/* ECSDKFrameWork::ECAudioPlayBuffer::notify() */

void __thiscall ECSDKFrameWork::ECAudioPlayBuffer::notify(ECAudioPlayBuffer *this)

{
  int iVar1;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x50));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  *(int *)(this + 0x6c) = *(int *)(this + 0x6c) + 1;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x50));
  std::condition_variable::notify_all();
  return;
}
