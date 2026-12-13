// 功能：通过过程链接表转发对 std::__detail::_Equal_helper::_S_equals 的调用。
// 名称：_S_equals
// 地址：0x9571c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::__detail::
     _Equal_helper<std::__cxx11::string,std::__cxx11::string,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,unsigned_int,true>
     ::_S_equals(equal_to *param_1,_Identity *param_2,string *param_3,uint param_4,
                _Hash_node *param_5)

{
  _S_equals(param_1,param_2,param_3,param_4,param_5);
  return;
}
