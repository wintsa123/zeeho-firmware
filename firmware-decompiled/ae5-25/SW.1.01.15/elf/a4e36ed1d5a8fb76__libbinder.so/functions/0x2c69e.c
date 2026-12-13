// 功能：析构 ProcessState 对象。
// 名称：~ProcessState
// 地址：0x2c69e
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::ProcessState::~ProcessState() */

ProcessState * __thiscall android::ProcessState::~ProcessState(ProcessState *this)

{
  ~ProcessState(this);
  operator_delete(this,0x70);
  return this;
}
