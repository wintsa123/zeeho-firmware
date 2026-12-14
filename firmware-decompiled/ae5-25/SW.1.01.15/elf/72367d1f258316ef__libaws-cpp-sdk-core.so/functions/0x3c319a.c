// 功能：对两个 string→string 红黑树区间逐节点比较 pair<const string,string> 是否相等，用于 map 内容相等判断。
// 名称：equal<std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
// 地址：0x3c319a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::equal<std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > >, std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >(std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > >, std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > >, std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > >) */

bool std::
     equal<std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar2 = __niter_base<std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    (param_1);
  uVar3 = __niter_base<std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    (param_2);
  uVar4 = __niter_base<std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    (param_3);
  bVar1 = __equal_aux<std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    (uVar2,uVar3,uVar4);
  return bVar1;
}
