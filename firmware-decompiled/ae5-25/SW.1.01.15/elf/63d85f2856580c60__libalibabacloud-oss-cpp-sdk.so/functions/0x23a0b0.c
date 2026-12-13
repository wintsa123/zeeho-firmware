// 功能：构造 function 对象。
// 名称：function<std::__detail::_CharMatcher<std::__cxx11::regex_traits<char>,true,false>,void,void>
// 地址：0x23a0b0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::function<bool
   (char)>::function<std::__detail::_CharMatcher<std::__cxx11::regex_traits<char>, true, false>,
   void, void>(std::__detail::_CharMatcher<std::__cxx11::regex_traits<char>, true, false>) */

_Any_data *
std::function<bool(char)>::
function<std::__detail::_CharMatcher<std::__cxx11::regex_traits<char>,true,false>,void,void>
          (_Function_base *param_1,undefined4 param_2,undefined4 param_3)

{
  _Function_base *p_Var1;
  bool bVar2;
  type *ptVar3;
  undefined4 local_1c;
  undefined4 uStack_18;
  _Function_base *local_14;

  local_1c = param_2;
  uStack_18 = param_3;
  local_14 = param_1;
  _Function_base::_Function_base(param_1);
  bVar2 = _Function_base::
          _Base_manager<std::__detail::_CharMatcher<std::__cxx11::regex_traits<char>,true,false>>::
          _M_not_empty_function<std::__detail::_CharMatcher<std::__cxx11::regex_traits<char>,true,false>>
                    ((_CharMatcher *)&local_1c);
  p_Var1 = local_14;
  if (bVar2) {
    ptVar3 = move<std::__detail::_CharMatcher<std::__cxx11::regex_traits<char>,true,false>&>
                       ((_CharMatcher *)&local_1c);
    _Function_base::
    _Base_manager<std::__detail::_CharMatcher<std::__cxx11::regex_traits<char>,true,false>>::
    _M_init_functor((_Any_data *)p_Var1,ptVar3);
    *(code **)(local_14 + 0xc) =
         _Function_handler<bool(char),std::__detail::_CharMatcher<std::__cxx11::regex_traits<char>,true,false>>
         ::_M_invoke;
    *(code **)(local_14 + 8) =
         _Function_base::
         _Base_manager<std::__detail::_CharMatcher<std::__cxx11::regex_traits<char>,true,false>>::
         _M_manager;
  }
  return (_Any_data *)local_14;
}
