// 功能：功能未能确认。
// 名称：__uninit_copy<std::__cxx11::string_const*,std::__cxx11::string*>
// 地址：0x3d278c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string* std::__uninitialized_copy<false>::__uninit_copy<std::__cxx11::string
   const*, std::__cxx11::string*>(std::__cxx11::string const*, std::__cxx11::string const*,
   std::__cxx11::string*) */

string * std::__uninitialized_copy<false>::
         __uninit_copy<std::__cxx11::string_const*,std::__cxx11::string*>
                   (string *param_1,string *param_2,string *param_3)

{
  string *psVar1;
  string *local_14;
  string *local_c;

  local_c = param_3;
  for (local_14 = param_1; local_14 != param_2; local_14 = local_14 + 0x18) {
    psVar1 = __addressof<std::__cxx11::string>(local_c);
    _Construct<std::__cxx11::string,std::__cxx11::string_const&>(psVar1,local_14);
    local_c = local_c + 0x18;
  }
  return local_c;
}
