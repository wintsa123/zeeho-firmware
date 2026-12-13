// 功能：move_iterator：执行递增操作。
// 名称：operator++
// 地址：0x24946a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<std::pair<char, char>*>::TEMPNAMEPLACEHOLDERVALUE() */

move_iterator<std::pair<char,char>*> * __thiscall
std::move_iterator<std::pair<char,char>*>::operator++(move_iterator<std::pair<char,char>*> *this)

{
  *(int *)this = *(int *)this + 2;
  return this;
}
