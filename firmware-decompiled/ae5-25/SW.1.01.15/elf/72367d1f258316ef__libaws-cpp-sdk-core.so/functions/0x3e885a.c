// 功能：DateTime：将对象转换为布尔值。
// 名称：operator.cast.to.bool
// 地址：0x3e885a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::DateTime::operator bool() const */

bool __thiscall Aws::Crt::DateTime::operator_cast_to_bool(DateTime *this)

{
  return (bool)this[0x68];
}
