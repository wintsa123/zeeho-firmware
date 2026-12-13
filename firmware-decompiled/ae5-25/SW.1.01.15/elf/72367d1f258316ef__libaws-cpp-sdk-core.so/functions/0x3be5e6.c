// 功能：构造 param_type 对象。
// 名称：param_type
// 地址：0x3be5e6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::uniform_int_distribution<long long>::param_type::param_type(long long, long long) */

param_type * __thiscall
std::uniform_int_distribution<long_long>::param_type::param_type
          (param_type *this,longlong param_1,longlong param_2)

{
  *(longlong *)this = param_1;
  *(longlong *)(this + 8) = param_2;
  return this;
}
