// 功能：通过过程链接表转发对 std::move_iterator::operator++ 的调用。
// 名称：operator++
// 地址：0x307058
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::move_iterator<aws_host_address*>::operator++(move_iterator<aws_host_address*> *this)

{
  operator++(this);
  return;
}
