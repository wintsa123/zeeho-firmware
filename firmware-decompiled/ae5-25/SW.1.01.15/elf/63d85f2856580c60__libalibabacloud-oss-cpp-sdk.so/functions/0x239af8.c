// 功能：实现 _M_insert_matcher：设置、写入或发送数据；调用 _State、_M_get_matcher、move<std::__detail::_State<char>&>、_M_insert_state，返回处理结果。
// 名称：_M_insert_matcher
// 地址：0x239af8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_NFA<std::__cxx11::regex_traits<char> >::_M_insert_matcher(std::function<bool
   (char)>) */

undefined4 __thiscall
std::__detail::_NFA<std::__cxx11::regex_traits<char>>::_M_insert_matcher
          (_NFA<std::__cxx11::regex_traits<char>> *this,function *param_2)

{
  function<bool(char)> *this_00;
  type *ptVar1;
  type *ptVar2;
  undefined4 uVar3;
  _State<char> a_Stack_40 [24];
  _State<char> a_Stack_28 [28];

  _State<char>::_State(a_Stack_40,0xb);
  this_00 = (function<bool(char)> *)_State<char>::_M_get_matcher(a_Stack_40);
  ptVar1 = move<std::function<bool(char)>&>(param_2);
  function<bool(char)>::operator=(this_00,(function *)ptVar1);
  ptVar2 = move<std::__detail::_State<char>&>(a_Stack_40);
  _State<char>::_State(a_Stack_28,ptVar2);
  uVar3 = _M_insert_state(this,a_Stack_28);
  _State<char>::~_State(a_Stack_28);
  _State<char>::~_State(a_Stack_40);
  return uVar3;
}
