// 功能：实现 _M_pop_back_aux：处理相关业务逻辑；调用 _M_deallocate_node、_M_set_node、_M_get_Tp_allocator、destroy<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>，读写参数对象字段。
// 名称：_M_pop_back_aux
// 地址：0x235514
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >,
   std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> > > >::_M_pop_back_aux()
    */

void __thiscall
std::
deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
::_M_pop_back_aux(deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
                  *this)

{
  allocator *paVar1;

  _Deque_base<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
  ::_M_deallocate_node
            ((_Deque_base<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
              *)this,*(_StateSeq **)(this + 0x1c));
  _Deque_iterator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>&,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>*>
  ::_M_set_node((_Deque_iterator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>&,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>*>
                 *)(this + 0x18),(_StateSeq **)(*(int *)(this + 0x24) + -4));
  *(int *)(this + 0x18) = *(int *)(this + 0x20) + -0xc;
  paVar1 = (allocator *)
           _Deque_base<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
           ::_M_get_Tp_allocator
                     ((_Deque_base<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
                       *)this);
  allocator_traits<std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>::
  destroy<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>
            (paVar1,*(_StateSeq **)(this + 0x18));
  return;
}
