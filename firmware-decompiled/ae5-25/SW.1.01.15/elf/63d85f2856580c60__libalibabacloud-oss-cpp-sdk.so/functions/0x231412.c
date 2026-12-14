// 功能：实现 _M_pop：处理相关业务逻辑；调用 top、pop，返回处理结果。
// 名称：_M_pop
// 地址：0x231412
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Compiler<std::__cxx11::regex_traits<char> >::_M_pop() */

undefined4 * std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::_M_pop(void)

{
  undefined4 *in_r0;
  undefined4 *puVar1;
  int in_r1;
  undefined4 uVar2;
  undefined4 uVar3;

  puVar1 = (undefined4 *)
           stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
           ::top();
  uVar2 = puVar1[1];
  uVar3 = puVar1[2];
  *in_r0 = *puVar1;
  in_r0[1] = uVar2;
  in_r0[2] = uVar3;
  stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
  ::pop((stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
         *)(in_r1 + 0xe4));
  return in_r0;
}
