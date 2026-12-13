// 功能：_List_iterator：提供指针式成员访问。
// 名称：operator->
// 地址：0x34ab60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_List_iterator<Aws::Utils::Array<unsigned char> >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
std::_List_iterator<Aws::Utils::Array<unsigned_char>>::operator->
          (_List_iterator<Aws::Utils::Array<unsigned_char>> *this)

{
  undefined4 uVar1;

  uVar1 = _List_node<Aws::Utils::Array<unsigned_char>>::_M_valptr
                    (*(_List_node<Aws::Utils::Array<unsigned_char>> **)this);
  return uVar1;
}
