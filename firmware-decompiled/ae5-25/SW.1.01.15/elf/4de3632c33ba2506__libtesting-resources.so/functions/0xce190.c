// 功能：在哈希码相等时从结点取出 string 键并与查询键用 equal_to<string> 比较，返回是否相等。
// 名称：_S_equals
// 地址：0xce190
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Equal_helper<std::__cxx11::string, std::__cxx11::string,
   std::__detail::_Identity, std::equal_to<std::__cxx11::string >, unsigned int,
   true>::_S_equals(std::equal_to<std::__cxx11::string > const&, std::__detail::_Identity const&,
   std::__cxx11::string const&, unsigned int, std::__detail::_Hash_node<std::__cxx11::string,
   true>*) */

undefined4
std::__detail::
_Equal_helper<std::__cxx11::string,std::__cxx11::string,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,unsigned_int,true>
::_S_equals(equal_to *param_1,_Identity *param_2,string *param_3,uint param_4,_Hash_node *param_5)

{
  string *psVar1;
  int iVar2;

  if (param_4 == *(uint *)(param_5 + 0x1c)) {
    psVar1 = (string *)
             _Hash_node_value_base<std::__cxx11::string>::_M_v
                       ((_Hash_node_value_base<std::__cxx11::string> *)param_5);
    psVar1 = _Identity::operator()(param_2,psVar1);
    iVar2 = equal_to<std::__cxx11::string>::operator()
                      ((equal_to<std::__cxx11::string> *)param_1,param_3,psVar1);
    if (iVar2 != 0) {
      return 1;
    }
  }
  return 0;
}
