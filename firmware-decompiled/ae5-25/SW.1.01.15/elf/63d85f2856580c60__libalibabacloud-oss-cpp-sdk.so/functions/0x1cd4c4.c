// 功能：new_allocator：销毁指定对象。
// 名称：destroy<std::__cxx11::string>
// 地址：0x1cd4c4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::_Rb_tree_node<std::__cxx11::string >
   >::destroy<std::__cxx11::string >(std::__cxx11::string*) */

void __thiscall
__gnu_cxx::new_allocator<std::_Rb_tree_node<std::__cxx11::string>>::destroy<std::__cxx11::string>
          (new_allocator<std::_Rb_tree_node<std::__cxx11::string>> *this,string *param_1)

{
  std::__cxx11::string::~string(param_1);
  return;
}
