// 功能：wios：将对象转换为布尔值。
// 名称：operator.cast.to.bool
// 地址：0x41ceaeb4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wios::operator bool() const */

bool __thiscall std::wios::operator_cast_to_bool(wios *this)

{
  return (*(uint *)(this + 0x14) & 5) == 0;
}
