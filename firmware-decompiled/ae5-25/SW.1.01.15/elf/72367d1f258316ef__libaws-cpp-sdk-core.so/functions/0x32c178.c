// 功能：返回表达式 *(longlong *)this 的值。
// 名称：operator.cast.to.long_long
// 地址：0x32c178
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::fpos<__mbstate_t>::operator long long() const */

longlong __thiscall std::fpos::operator_cast_to_long_long(fpos *this)

{
  return *(longlong *)this;
}
