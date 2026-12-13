// 功能：调用 DataMemoryBarrier 执行内存屏障。
// 名称：operator.cast.to.unsigned_int
// 地址：0x34bbb2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__atomic_base<unsigned int>::operator unsigned int() const */

uint __thiscall std::__atomic_base::operator_cast_to_unsigned_int(__atomic_base *this)

{
  operator&(5,0xffff);
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  return *(uint *)this;
}
