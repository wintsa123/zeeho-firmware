// 功能：atomic：将对象转换为布尔值。
// 名称：operator.cast.to.bool
// 地址：0x32750c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::atomic<bool>::operator bool() const */

bool __thiscall std::atomic::operator_cast_to_bool(atomic *this)

{
  operator&(5,0xffff);
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  return *this != (atomic)0x0;
}
