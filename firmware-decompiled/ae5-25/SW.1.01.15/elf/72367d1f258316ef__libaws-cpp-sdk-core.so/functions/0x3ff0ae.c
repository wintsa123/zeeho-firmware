// 功能：move_iterator：执行递增操作。
// 名称：operator++
// 地址：0x3ff0ae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<aws_host_address*>::TEMPNAMEPLACEHOLDERVALUE() */

move_iterator<aws_host_address*> * __thiscall
std::move_iterator<aws_host_address*>::operator++(move_iterator<aws_host_address*> *this)

{
  *(int *)this = *(int *)this + 0x28;
  return this;
}
