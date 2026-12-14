// 功能：对两个 map<string,string> 的 const_iterator 区间执行相等比较：逐元素比较 pair<string const,string>。
// 名称：__equal_aux<std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
// 地址：0x3caaf8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::__equal_aux<std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > >, std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >(std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > >, std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > >, std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > >) */

bool std::
     __equal_aux<std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;

  bVar1 = __equal<false>::
          equal<std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    (param_1,param_2,param_3);
  return bVar1;
}
