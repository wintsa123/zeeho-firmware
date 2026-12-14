// 功能：实现 _M_insert_line_begin：设置、写入或发送数据；调用 _State、_M_insert_state，返回处理结果。
// 名称：_M_insert_line_begin
// 地址：0x236e5c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_NFA<std::__cxx11::regex_traits<char> >::_M_insert_line_begin() */

undefined4 __thiscall
std::__detail::_NFA<std::__cxx11::regex_traits<char>>::_M_insert_line_begin
          (_NFA<std::__cxx11::regex_traits<char>> *this)

{
  undefined4 uVar1;
  _State<char> a_Stack_28 [28];

  _State<char>::_State(a_Stack_28,4);
  uVar1 = _M_insert_state(this,a_Stack_28);
  _State<char>::~_State(a_Stack_28);
  return uVar1;
}
