// 功能：将调用转交给 syscall。
// 名称：_M_futex_notify_all
// 地址：0x41cb9c30
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__atomic_futex_unsigned_base::_M_futex_notify_all(unsigned int*) */

void std::__atomic_futex_unsigned_base::_M_futex_notify_all(uint *param_1)

{
  syscall(0xf0);
  return;
}
