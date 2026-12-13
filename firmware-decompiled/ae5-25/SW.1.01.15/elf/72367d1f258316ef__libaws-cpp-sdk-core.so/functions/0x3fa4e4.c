// 功能：构造 Optional 对象。
// 名称：Optional
// 地址：0x3fa4e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<int>::Optional() */

Optional<int> * __thiscall Aws::Crt::Optional<int>::Optional(Optional<int> *this)

{
  *(undefined4 *)(this + 4) = 0;
  return this;
}
