// 功能：功能未能确认；可见对 pthread_cond_init 的调用。
// 名称：Construct
// 地址：0x429b8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ConditionVariablePosix::Construct() */

undefined4 __thiscall webrtc::ConditionVariablePosix::Construct(ConditionVariablePosix *this)

{
  pthread_cond_init((pthread_cond_t *)(this + 8),(pthread_condattr_t *)0x0);
  return 0;
}
