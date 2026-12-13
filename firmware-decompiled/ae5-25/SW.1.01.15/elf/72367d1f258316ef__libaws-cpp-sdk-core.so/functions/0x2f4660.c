// 功能：通过过程链接表转发对 std::__detail::_Equal_helper::_S_equals 的调用。
// 名称：_S_equals
// 地址：0x2f4660
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::__detail::
     _Equal_helper<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::__detail::_Select1st,std::equal_to<void*>,unsigned_int,false>
     ::_S_equals(equal_to *param_1,_Select1st *param_2,void **param_3,uint param_4,
                _Hash_node *param_5)

{
  _S_equals(param_1,param_2,param_3,param_4,param_5);
  return;
}
