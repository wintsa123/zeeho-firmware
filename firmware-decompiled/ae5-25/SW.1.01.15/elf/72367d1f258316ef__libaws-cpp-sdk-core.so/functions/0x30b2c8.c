// 功能：通过过程链接表转发对 std::initializer_list::size 的调用。
// 名称：size
// 地址：0x30b2c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall std::initializer_list<unsigned_int>::size(initializer_list<unsigned_int> *this)

{
  size(this);
  return;
}
