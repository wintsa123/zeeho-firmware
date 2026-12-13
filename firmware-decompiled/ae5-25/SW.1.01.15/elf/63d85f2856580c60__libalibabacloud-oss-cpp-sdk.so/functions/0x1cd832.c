// 功能：move_iterator：执行递增操作。
// 名称：operator++
// 地址：0x1cd832
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<std::__cxx11::string*>::TEMPNAMEPLACEHOLDERVALUE() */

move_iterator<std::__cxx11::string*> * __thiscall
std::move_iterator<std::__cxx11::string*>::operator++(move_iterator<std::__cxx11::string*> *this)

{
  *(int *)this = *(int *)this + 0x18;
  return this;
}
