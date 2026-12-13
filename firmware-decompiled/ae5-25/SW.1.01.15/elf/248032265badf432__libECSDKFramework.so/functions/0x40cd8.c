// 功能：析构 ECAudioPlayBuffer 对象。
// 名称：~ECAudioPlayBuffer
// 地址：0x40cd8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00040d62) */
/* ECSDKFrameWork::ECAudioPlayBuffer::~ECAudioPlayBuffer() */

ECAudioPlayBuffer * __thiscall
ECSDKFrameWork::ECAudioPlayBuffer::~ECAudioPlayBuffer(ECAudioPlayBuffer *this)

{
  int iVar1;
  int *piVar2;
  ECAudioDelay *this_00;

  DataMemoryBarrier(0x1b);
  *(undefined4 *)(this + 0x1c) = 0;
  DataMemoryBarrier(0x1b);
  release(this);
  DataMemoryBarrier(0x1b);
  this[0x14] = (ECAudioPlayBuffer)0x1;
  DataMemoryBarrier(0x1b);
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x50));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  std::condition_variable::notify_all();
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x50));
  piVar2 = *(int **)(this + 0x68);
  if (piVar2 == (int *)0x0) goto LAB_00040d30;
  if (*piVar2 == 0) {
LAB_00040d28:
    operator_delete(piVar2);
  }
  else {
    std::thread::join();
    piVar2 = *(int **)(this + 0x68);
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      goto LAB_00040d28;
    }
  }
  *(undefined4 *)(this + 0x68) = 0;
LAB_00040d30:
  this_00 = *(ECAudioDelay **)(this + 0x70);
  if (this_00 != (ECAudioDelay *)0x0) {
    ECAudioDelay::~ECAudioDelay(this_00);
    operator_delete(this_00);
    *(undefined4 *)(this + 0x70) = 0;
  }
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x20));
  return this;
}
