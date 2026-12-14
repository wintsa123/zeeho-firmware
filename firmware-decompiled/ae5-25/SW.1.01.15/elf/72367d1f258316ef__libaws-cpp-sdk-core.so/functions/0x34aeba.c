// 功能：_List_node<Array<uchar>>::_M_valptr：返回链表节点中 Array<uchar> 值部分的地址。
// 名称：_M_valptr
// 地址：0x34aeba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_List_node<Aws::Utils::Array<unsigned char> >::_M_valptr() */

undefined4 __thiscall
std::_List_node<Aws::Utils::Array<unsigned_char>>::_M_valptr
          (_List_node<Aws::Utils::Array<unsigned_char>> *this)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::__aligned_membuf<Aws::Utils::Array<unsigned_char>>::_M_ptr
                    ((__aligned_membuf<Aws::Utils::Array<unsigned_char>> *)(this + 8));
  return uVar1;
}
