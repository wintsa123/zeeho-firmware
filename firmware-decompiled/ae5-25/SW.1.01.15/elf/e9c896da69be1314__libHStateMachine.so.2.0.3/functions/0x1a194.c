// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose 的调用。
// 名称：__destroy<std::__cxx11::string*>
// 地址：0x1a194
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* void std::_Destroy_aux<false>::__destroy<std::__cxx11::string*>(std::__cxx11::string*,
   std::__cxx11::string*) */

void std::_Destroy_aux<false>::__destroy<std::__cxx11::string*>(string *param_1,string *param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x18) {
    std::__cxx11::string::_M_dispose();
  }
  return;
}
