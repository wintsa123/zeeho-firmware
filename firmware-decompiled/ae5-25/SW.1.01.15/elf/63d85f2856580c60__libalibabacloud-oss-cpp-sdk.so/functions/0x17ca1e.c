// 功能：构造 __atomic_futex_unsigned 对象。
// 名称：__atomic_futex_unsigned
// 地址：0x17ca1e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__atomic_futex_unsigned<2147483648u>::__atomic_futex_unsigned(unsigned int) */

__atomic_futex_unsigned<2147483648u> * __thiscall
std::__atomic_futex_unsigned<2147483648u>::__atomic_futex_unsigned
          (__atomic_futex_unsigned<2147483648u> *this,uint param_1)

{
  atomic<unsigned_int>::atomic((atomic<unsigned_int> *)this,param_1);
  return this;
}
