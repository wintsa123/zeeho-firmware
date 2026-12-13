// 功能：析构 ConditionVariablePosix 对象。
// 名称：~ConditionVariablePosix
// 地址：0x428c4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ConditionVariablePosix::~ConditionVariablePosix() */

ConditionVariablePosix * __thiscall
webrtc::ConditionVariablePosix::~ConditionVariablePosix(ConditionVariablePosix *this)

{
  *(undefined ***)this = &PTR__ConditionVariablePosix_0005bdbc;
  pthread_cond_destroy((pthread_cond_t *)(this + 8));
  return this;
}
