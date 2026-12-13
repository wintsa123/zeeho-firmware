// 功能：_Rb_tree：查找指定内容。
// 名称：find
// 地址：0x3bff30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<int, std::pair<int const, std::pair<std::__cxx11::string, std::__cxx11::string > >,
   std::_Select1st<std::pair<int const, std::pair<std::__cxx11::string, std::__cxx11::string > > >,
   std::less<int>, std::allocator<std::pair<int const, std::pair<std::__cxx11::string,
   std::__cxx11::string > > > >::find(int const&) */

_Rb_tree_node_base * __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::_Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
::find(_Rb_tree<int,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::_Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
       *this,int *param_1)

{
  _Rb_tree_node *p_Var1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  int *piVar4;
  _Rb_tree_node_base *local_18;
  undefined4 local_14 [2];

  p_Var1 = (_Rb_tree_node *)_M_begin(this);
  p_Var2 = (_Rb_tree_node_base *)_M_end(this);
  local_18 = (_Rb_tree_node_base *)_M_lower_bound(this,p_Var1,p_Var2,param_1);
  local_14[0] = end(this);
  iVar3 = std::operator==((_Rb_tree_iterator *)&local_18,(_Rb_tree_iterator *)local_14);
  if (iVar3 == 0) {
    piVar4 = (int *)_S_key(local_18);
    iVar3 = less<int>::operator()((less<int> *)this,param_1,piVar4);
    if (iVar3 == 0) {
      return local_18;
    }
  }
  p_Var2 = (_Rb_tree_node_base *)end(this);
  return p_Var2;
}
