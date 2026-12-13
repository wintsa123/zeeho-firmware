// 功能：构造 once_flag 对象。
// 名称：once_flag
// 地址：0x2af976
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::once_flag::once_flag() */

once_flag * __thiscall std::once_flag::once_flag(once_flag *this)

{
  *(undefined4 *)this = 0;
  return this;
}
