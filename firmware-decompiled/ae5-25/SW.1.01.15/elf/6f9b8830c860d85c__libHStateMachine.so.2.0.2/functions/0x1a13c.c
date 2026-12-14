// 功能：实现 __destroy<std::__cxx11::string*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<std::__cxx11::string*>、std::__cxx11::string::_M_dispose，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：__destroy<std::__cxx11::string*>
// 地址：0x1a13c
// 组件：libHStateMachine.so.2.0.2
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
