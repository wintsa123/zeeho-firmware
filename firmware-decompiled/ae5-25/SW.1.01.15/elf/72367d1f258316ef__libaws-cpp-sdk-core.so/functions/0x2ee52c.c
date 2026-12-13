// 功能：通过过程链接表转发对 std::reverse_iterator::base 的调用。
// 名称：base
// 地址：0x2ee52c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall std::reverse_iterator<char_const*>::base(reverse_iterator<char_const*> *this)

{
  base(this);
  return;
}
