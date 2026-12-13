// 功能：构造 Optional 对象。
// 名称：Optional
// 地址：0x400bbc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<unsigned long long>::Optional() */

Optional<unsigned_long_long> * __thiscall
Aws::Crt::Optional<unsigned_long_long>::Optional(Optional<unsigned_long_long> *this)

{
  *(undefined4 *)(this + 8) = 0;
  return this;
}
