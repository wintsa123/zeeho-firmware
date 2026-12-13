// 功能：析构 ConditionVariablePosix 对象。
// 名称：~ConditionVariablePosix
// 地址：0x428e8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ConditionVariablePosix::~ConditionVariablePosix() */

ConditionVariablePosix * __thiscall
webrtc::ConditionVariablePosix::~ConditionVariablePosix(ConditionVariablePosix *this)

{
  ~ConditionVariablePosix(this);
  operator_delete(this,0x38);
  return this;
}
