// 功能：实现 _M_insert_accept：设置、写入或发送数据；调用 _State、_M_insert_state，返回处理结果。
// 名称：_M_insert_accept
// 地址：0x2314e8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_NFA<std::__cxx11::regex_traits<char> >::_M_insert_accept() */

undefined4 __thiscall
std::__detail::_NFA<std::__cxx11::regex_traits<char>>::_M_insert_accept
          (_NFA<std::__cxx11::regex_traits<char>> *this)

{
  _State<char> a_Stack_24 [24];
  undefined4 local_c;

  _State<char>::_State(a_Stack_24,0xc);
  local_c = _M_insert_state(this,a_Stack_24);
  _State<char>::~_State(a_Stack_24);
  return local_c;
}
