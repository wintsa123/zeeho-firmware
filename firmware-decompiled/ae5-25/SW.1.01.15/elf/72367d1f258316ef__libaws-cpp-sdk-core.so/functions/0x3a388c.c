// 功能：构造 once_flag 对象。
// 名称：once_flag
// 地址：0x3a388c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::once_flag::once_flag() */

once_flag * __thiscall std::once_flag::once_flag(once_flag *this)

{
  *(undefined4 *)this = 0;
  return this;
}
