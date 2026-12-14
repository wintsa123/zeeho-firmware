// 功能：list<Array<uchar>>::_M_node_count() const：调用 _M_get_size 返回链表中保存的节点计数值（size）。
// 名称：_M_node_count
// 地址：0x34ae5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<Aws::Utils::Array<unsigned char>, std::allocator<Aws::Utils::Array<unsigned
   char> > >::_M_node_count() const */

undefined4 __thiscall
std::__cxx11::
list<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>::
_M_node_count(list<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>
              *this)

{
  undefined4 uVar1;

  uVar1 = _List_base<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>
          ::_M_get_size((_List_base<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>
                         *)this);
  return uVar1;
}
