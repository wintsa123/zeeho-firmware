// 功能：实现 _M_push_back_aux<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>const&>：设置、写入或发送数据；调用 std::__detail::_StateSeq<std::__cxx11::regex_traits<char> > const&>、std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>const&>、size、max_size、std::__th…
// 名称：_M_push_back_aux<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>const&>
// 地址：0x2385b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >,
   std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> > >
   >::_M_push_back_aux<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >
   const&>(std::__detail::_StateSeq<std::__cxx11::regex_traits<char> > const&) */

void __thiscall
std::
deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
::_M_push_back_aux<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>const&>
          (deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
           *this,_StateSeq *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  _StateSeq *p_Var4;
  _StateSeq *p_Var5;

  iVar1 = size(this);
  iVar2 = max_size(this);
  if (iVar1 == iVar2) {
    std::__throw_length_error("cannot create std::deque larger than max_size()");
  }
  _M_reserve_map_at_back(this,1);
  iVar1 = *(int *)(this + 0x24);
  uVar3 = _Deque_base<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
          ::_M_allocate_node((_Deque_base<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
                              *)this);
  *(undefined4 *)(iVar1 + 4) = uVar3;
  p_Var5 = *(_StateSeq **)(this + 0x18);
  p_Var4 = forward<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>const&>
                     ((type *)param_1);
  allocator_traits<std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>::
  construct<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>const&>
            ((allocator *)this,p_Var5,p_Var4);
  _Deque_iterator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>&,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>*>
  ::_M_set_node((_Deque_iterator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>&,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>*>
                 *)(this + 0x18),(_StateSeq **)(*(int *)(this + 0x24) + 4));
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(this + 0x1c);
  return;
}
