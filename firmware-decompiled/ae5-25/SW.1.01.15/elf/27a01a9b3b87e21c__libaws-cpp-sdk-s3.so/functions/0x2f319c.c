// 功能：_Rb_tree：查找指定内容。
// 名称：find
// 地址：0x2f319c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   Aws::Utils::Cache<std::__cxx11::string, Aws::S3::S3ExpressIdentity>::Value>,
   std::_Select1st<std::pair<std::__cxx11::string const, Aws::Utils::Cache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity>::Value> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, Aws::Utils::Cache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity>::Value> > >::find(std::__cxx11::string const&) const */

_Rb_tree_node_base * __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>>
::find(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>>
       *this,string *param_1)

{
  _Rb_tree_node *p_Var1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  string *psVar4;
  _Rb_tree_node_base *local_18;
  undefined4 local_14 [2];

  p_Var1 = (_Rb_tree_node *)_M_begin(this);
  p_Var2 = (_Rb_tree_node_base *)_M_end(this);
  local_18 = (_Rb_tree_node_base *)_M_lower_bound(this,p_Var1,p_Var2,param_1);
  local_14[0] = end(this);
  iVar3 = std::operator==((_Rb_tree_const_iterator *)&local_18,(_Rb_tree_const_iterator *)local_14);
  if (iVar3 == 0) {
    psVar4 = (string *)_S_key(local_18);
    iVar3 = less<std::__cxx11::string>::operator()
                      ((less<std::__cxx11::string> *)this,param_1,psVar4);
    if (iVar3 == 0) {
      return local_18;
    }
  }
  p_Var2 = (_Rb_tree_node_base *)end(this);
  return p_Var2;
}
