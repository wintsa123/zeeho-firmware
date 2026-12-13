// 功能：将调用转交给 pthread_cond_broadcast。
// 名称：WakeAll
// 地址：0x4290a
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ConditionVariablePosix::WakeAll() */

void __thiscall webrtc::ConditionVariablePosix::WakeAll(ConditionVariablePosix *this)

{
  pthread_cond_broadcast((pthread_cond_t *)(this + 8));
  return;
}
