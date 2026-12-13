// 功能：构造 _State 对象。
// 名称：_State
// 地址：0x2e9384
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::thread::_State::_State() */

_State * __thiscall std::thread::_State::_State(_State *this)

{
  *(code **)this = std::operator<<;
  return this;
}
