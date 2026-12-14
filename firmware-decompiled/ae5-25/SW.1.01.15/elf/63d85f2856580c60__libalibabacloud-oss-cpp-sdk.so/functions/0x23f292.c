// 功能：实现 _M_reallocate_map：处理相关业务逻辑；调用 std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>**>、max<unsigned_int>、_M_allocate_map、_M_deallocate_map、_M_set_node，根据条件分支处理，读写参数对象字段。
// 名称：_M_reallocate_map
// 地址：0x23f292
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >,
   std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> > >
   >::_M_reallocate_map(unsigned int, bool) */

void __thiscall
std::
deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
::_M_reallocate_map(deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
                    *this,uint param_1,bool param_2)

{
  uint *puVar1;
  int iVar2;
  uint local_30;
  deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
  *local_2c;
  int local_24;
  uint local_20;
  int local_1c;
  int local_18;
  _StateSeq **local_14;

  local_18 = (*(int *)(this + 0x24) - *(int *)(this + 0x14) >> 2) + 1;
  local_1c = param_1 + local_18;
  local_30 = param_1;
  local_2c = this;
  if ((uint)(local_1c * 2) < *(uint *)(this + 4)) {
    if (param_2) {
      iVar2 = param_1 << 2;
    }
    else {
      iVar2 = 0;
    }
    local_14 = (_StateSeq **)
               (iVar2 + ((uint)(*(int *)(this + 4) - local_1c) >> 1) * 4 + *(int *)this);
    if (local_14 < *(_StateSeq ***)(this + 0x14)) {
      copy<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>**,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>**>
                (*(_StateSeq ***)(this + 0x14),(_StateSeq **)(*(int *)(this + 0x24) + 4),local_14);
    }
    else {
      copy_backward<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>**,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>**>
                (*(_StateSeq ***)(this + 0x14),(_StateSeq **)(*(int *)(this + 0x24) + 4),
                 local_14 + local_18);
    }
  }
  else {
    iVar2 = *(int *)(this + 4);
    puVar1 = max<unsigned_int>((uint *)(this + 4),&local_30);
    local_20 = *puVar1 + iVar2 + 2;
    local_24 = _Deque_base<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
               ::_M_allocate_map((_Deque_base<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
                                  *)local_2c,local_20);
    if (param_2) {
      iVar2 = local_30 << 2;
    }
    else {
      iVar2 = 0;
    }
    local_14 = (_StateSeq **)(iVar2 + (local_20 - local_1c >> 1) * 4 + local_24);
    copy<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>**,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>**>
              (*(_StateSeq ***)(local_2c + 0x14),(_StateSeq **)(*(int *)(local_2c + 0x24) + 4),
               local_14);
    _Deque_base<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
    ::_M_deallocate_map((_Deque_base<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
                         *)local_2c,*(_StateSeq ***)local_2c,*(uint *)(local_2c + 4));
    *(int *)local_2c = local_24;
    *(uint *)(local_2c + 4) = local_20;
  }
  _Deque_iterator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>&,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>*>
  ::_M_set_node((_Deque_iterator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>&,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>*>
                 *)(local_2c + 8),local_14);
  _Deque_iterator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>&,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>*>
  ::_M_set_node((_Deque_iterator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>&,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>*>
                 *)(local_2c + 0x18),local_14 + local_18 + 0x3fffffff);
  return;
}
