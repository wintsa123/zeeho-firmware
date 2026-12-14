// 功能：实现 _M_insert_state：设置、写入或发送数据；调用 move<std::__detail::_State<char>&>、push_back、size、__throw_regex_error，使用字符串 "Number of NFA states exceeds limit. Please us…"，根据条件分支处理。
// 名称：_M_insert_state
// 地址：0x232208
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_NFA<std::__cxx11::regex_traits<char>
   >::_M_insert_state(std::__detail::_State<char>) */

int __thiscall
std::__detail::_NFA<std::__cxx11::regex_traits<char>>::_M_insert_state
          (_NFA<std::__cxx11::regex_traits<char>> *this,_State *param_2)

{
  type *ptVar1;
  uint uVar2;
  int iVar3;

  ptVar1 = move<std::__detail::_State<char>&>(param_2);
  vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::push_back
            ((vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>> *)
             (this + 0x1c),ptVar1);
  uVar2 = vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::size
                    ((vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>
                      *)(this + 0x1c));
  if (100000 < uVar2) {
    __throw_regex_error(9,
                        "Number of NFA states exceeds limit. Please use shorter regex string, or use smaller brace expression, or make _GLIBCXX_REGEX_STATE_LIMIT larger."
                       );
  }
  iVar3 = vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::size
                    ((vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>
                      *)(this + 0x1c));
  return iVar3 + -1;
}
