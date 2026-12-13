// 功能：等待条件变量（pthread_cond_wait）。
// 名称：SleepCS
// 地址：0x428fc
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ConditionVariablePosix::SleepCS(webrtc::CriticalSectionWrapper&) */

void __thiscall
webrtc::ConditionVariablePosix::SleepCS
          (ConditionVariablePosix *this,CriticalSectionWrapper *param_1)

{
  pthread_cond_wait((pthread_cond_t *)(this + 8),(pthread_mutex_t *)(param_1 + 4));
  return;
}
