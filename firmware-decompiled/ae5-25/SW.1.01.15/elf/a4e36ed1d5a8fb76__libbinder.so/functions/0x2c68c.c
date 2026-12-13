// 功能：析构 ProcessState 对象。
// 名称：~ProcessState
// 地址：0x2c68c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::ProcessState::~ProcessState() */

void __thiscall android::ProcessState::~ProcessState(ProcessState *this)

{
  ~ProcessState(this + *(int *)(*(int *)this + -0xc));
  return;
}
