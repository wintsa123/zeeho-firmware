// 功能：通过过程链接表转发对 std::reverse_iterator::reverse_iterator 的调用。
// 名称：reverse_iterator
// 地址：0x2e9944
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::reverse_iterator<char_const*>::reverse_iterator
          (reverse_iterator<char_const*> *this,char *param_1)

{
  reverse_iterator(this,param_1);
  return;
}
