// 功能：实现 _M_insert_backref：设置、写入或发送数据；调用 __throw_regex_error、begin、end、_State、move<std::__detail::_State<char>&>，使用字符串 "Unexpected back-reference in polynomial mode."，根据条件分支处理，包含循环遍历。
// 名称：_M_insert_backref
// 地址：0x23769c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_NFA<std::__cxx11::regex_traits<char> >::_M_insert_backref(unsigned int) */

undefined4 __thiscall
std::__detail::_NFA<std::__cxx11::regex_traits<char>>::_M_insert_backref
          (_NFA<std::__cxx11::regex_traits<char>> *this,uint param_1)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  type *ptVar4;
  undefined4 uVar5;
  undefined4 local_50;
  undefined4 local_4c;
  _State<char> a_Stack_48 [8];
  uint local_40;
  _State<char> a_Stack_30 [24];
  uint local_18;
  vector<unsigned_int,std::allocator<unsigned_int>> *local_14;

  iVar2 = regex_constants::operator&(*(undefined4 *)(this + 0xc),0x400);
  if (iVar2 != 0) {
    __throw_regex_error(0xb,"Unexpected back-reference in polynomial mode.");
  }
  if (*(uint *)(this + 0x14) <= param_1) {
    __throw_regex_error(3,"Back-reference index exceeds current sub-expression count.");
  }
  local_14 = (vector<unsigned_int,std::allocator<unsigned_int>> *)this;
  local_4c = vector<unsigned_int,std::allocator<unsigned_int>>::begin
                       ((vector<unsigned_int,std::allocator<unsigned_int>> *)this);
  local_50 = vector<unsigned_int,std::allocator<unsigned_int>>::end(local_14);
  while (bVar1 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_4c,(__normal_iterator *)&local_50), bVar1) {
    puVar3 = (uint *)__gnu_cxx::
                     __normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                     ::operator*((__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                                  *)&local_4c);
    local_18 = *puVar3;
    if (param_1 == local_18) {
      __throw_regex_error(3,"Back-reference referred to an opened sub-expression.");
    }
    __gnu_cxx::
    __normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>::
    operator++((__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                *)&local_4c);
  }
  this[0x18] = (_NFA<std::__cxx11::regex_traits<char>>)0x1;
  _State<char>::_State(a_Stack_48,3);
  local_40 = param_1;
  ptVar4 = move<std::__detail::_State<char>&>(a_Stack_48);
  _State<char>::_State(a_Stack_30,ptVar4);
  uVar5 = _M_insert_state(this,a_Stack_30);
  _State<char>::~_State(a_Stack_30);
  _State<char>::~_State(a_Stack_48);
  return uVar5;
}
