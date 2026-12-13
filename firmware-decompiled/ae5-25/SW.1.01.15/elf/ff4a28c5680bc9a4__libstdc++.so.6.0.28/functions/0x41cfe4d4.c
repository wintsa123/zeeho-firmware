// 功能：sentry：将对象转换为布尔值。
// 名称：operator.cast.to.bool
// 地址：0x41cfe4d4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ostream::sentry::operator bool() const */

bool __thiscall std::ostream::sentry::operator_cast_to_bool(sentry *this)

{
  return (bool)*this;
}
