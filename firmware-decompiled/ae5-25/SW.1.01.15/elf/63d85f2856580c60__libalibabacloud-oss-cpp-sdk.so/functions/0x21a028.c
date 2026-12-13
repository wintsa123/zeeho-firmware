// 功能：move_iterator：执行递增操作。
// 名称：operator++
// 地址：0x21a028
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<std::thread*>::TEMPNAMEPLACEHOLDERVALUE() */

move_iterator<std::thread*> * __thiscall
std::move_iterator<std::thread*>::operator++(move_iterator<std::thread*> *this)

{
  *(int *)this = *(int *)this + 4;
  return this;
}
