// 功能：_List_iterator：执行递增操作。
// 名称：operator++
// 地址：0x34b5c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_List_iterator<Aws::Utils::Array<unsigned char> >::TEMPNAMEPLACEHOLDERVALUE() */

_List_iterator<Aws::Utils::Array<unsigned_char>> * __thiscall
std::_List_iterator<Aws::Utils::Array<unsigned_char>>::operator++
          (_List_iterator<Aws::Utils::Array<unsigned_char>> *this)

{
  *(undefined4 *)this = **(undefined4 **)this;
  return this;
}
