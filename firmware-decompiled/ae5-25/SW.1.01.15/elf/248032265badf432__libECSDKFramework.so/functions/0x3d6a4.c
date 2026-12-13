// 功能：通过过程链接表转发对 std::thread::_State::~_State 的调用。
// 名称：~_State
// 地址：0x3d6a4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void __thiscall std::thread::_State::~_State(_State *this)

{
  ~_State(this);
  return;
}
