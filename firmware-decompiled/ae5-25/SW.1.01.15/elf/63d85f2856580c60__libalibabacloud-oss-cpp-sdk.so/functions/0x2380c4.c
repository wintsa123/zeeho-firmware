// 功能：实现 _M_insert_repeat：设置、写入或发送数据；调用 _State、move<std::__detail::_State<char>&>、_M_insert_state，返回处理结果。
// 名称：_M_insert_repeat
// 地址：0x2380c4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_NFA<std::__cxx11::regex_traits<char> >::_M_insert_repeat(long, long, bool) */

undefined4 __thiscall
std::__detail::_NFA<std::__cxx11::regex_traits<char>>::_M_insert_repeat
          (_NFA<std::__cxx11::regex_traits<char>> *this,long param_1,long param_2,bool param_3)

{
  type *ptVar1;
  undefined4 uVar2;
  _State<char> a_Stack_40 [4];
  long local_3c;
  long local_38;
  undefined1 local_34;
  _State<char> a_Stack_28 [28];

  _State<char>::_State(a_Stack_40,2);
  local_3c = param_1;
  local_38 = param_2;
  local_34 = param_3;
  ptVar1 = move<std::__detail::_State<char>&>(a_Stack_40);
  _State<char>::_State(a_Stack_28,ptVar1);
  uVar2 = _M_insert_state(this,a_Stack_28);
  _State<char>::~_State(a_Stack_28);
  _State<char>::~_State(a_Stack_40);
  return uVar2;
}
