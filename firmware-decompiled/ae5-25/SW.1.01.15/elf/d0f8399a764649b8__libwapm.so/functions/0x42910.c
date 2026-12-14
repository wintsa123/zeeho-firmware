// 功能：实现 SleepCS：执行同步、等待或加解锁操作；调用 webrtc::ConditionVariablePosix::SleepCS、pthread_cond_wait、clock_gettime、pthread_cond_timedwait，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：SleepCS
// 地址：0x42910
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ConditionVariablePosix::SleepCS(webrtc::CriticalSectionWrapper&, unsigned long) */

undefined4 __thiscall
webrtc::ConditionVariablePosix::SleepCS
          (ConditionVariablePosix *this,CriticalSectionWrapper *param_1,ulong param_2)

{
  int iVar1;
  undefined4 uVar2;
  timespec local_20;

  local_20.tv_sec = (__time_t)this;
  local_20.tv_nsec = (long)param_1;
  if (param_2 == 0xffffffff) {
    pthread_cond_wait((pthread_cond_t *)(this + 8),(pthread_mutex_t *)(param_1 + 4));
    uVar2 = 1;
  }
  else {
    clock_gettime(0,&local_20);
    local_20.tv_sec = local_20.tv_sec + param_2 / 1000;
    local_20.tv_nsec = local_20.tv_nsec + (param_2 % 1000) * 1000000;
    if (999999999 < local_20.tv_nsec) {
      local_20.tv_sec = local_20.tv_sec + local_20.tv_nsec / 1000000000;
      local_20.tv_nsec = local_20.tv_nsec % 1000000000;
    }
    iVar1 = pthread_cond_timedwait
                      ((pthread_cond_t *)(this + 8),(pthread_mutex_t *)(param_1 + 4),&local_20);
    uVar2 = 0;
    if (iVar1 != 0x6e) {
      uVar2 = 1;
    }
  }
  return uVar2;
}
