// 功能：list<Array<uchar>>::_M_erase(iterator)：把节点从链表摘除、递减计数、销毁并归还节点内存，返回下一个节点。
// 名称：_M_erase
// 地址：0x34aed6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<Aws::Utils::Array<unsigned char>, std::allocator<Aws::Utils::Array<unsigned
   char> > >::_M_erase(std::_List_iterator<Aws::Utils::Array<unsigned char> >) */

void __thiscall
std::__cxx11::
list<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>::_M_erase
          (list<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>
           *this,_List_node<Aws::Utils::Array<unsigned_char>> *param_2)

{
  allocator *paVar1;
  Array *pAVar2;

  _List_base<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>::
  _M_dec_size((_List_base<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>
               *)this,1);
  std::__detail::_List_node_base::_M_unhook();
  paVar1 = (allocator *)
           _List_base<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>
           ::_M_get_Node_allocator
                     ((_List_base<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>
                       *)this);
  pAVar2 = (Array *)_List_node<Aws::Utils::Array<unsigned_char>>::_M_valptr(param_2);
  allocator_traits<std::allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>>::
  destroy<Aws::Utils::Array<unsigned_char>>(paVar1,pAVar2);
  _List_base<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>::
  _M_put_node((_List_base<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>
               *)this,(_List_node *)param_2);
  return;
}
