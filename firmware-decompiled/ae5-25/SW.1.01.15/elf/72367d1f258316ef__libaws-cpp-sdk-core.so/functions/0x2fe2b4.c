// 功能：通过过程链接表转发对 std::move_iterator::move_iterator 的调用。
// 名称：move_iterator
// 地址：0x2fe2b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::move_iterator<void**>::move_iterator(move_iterator<void**> *this,void **param_1)

{
  move_iterator(this,param_1);
  return;
}
