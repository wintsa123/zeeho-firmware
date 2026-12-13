// 功能：move_iterator：执行递增操作。
// 名称：operator++
// 地址：0x3ebfbe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<Aws::Crt::JsonView*>::TEMPNAMEPLACEHOLDERVALUE() */

move_iterator<Aws::Crt::JsonView*> * __thiscall
std::move_iterator<Aws::Crt::JsonView*>::operator++(move_iterator<Aws::Crt::JsonView*> *this)

{
  *(int *)this = *(int *)this + 4;
  return this;
}
