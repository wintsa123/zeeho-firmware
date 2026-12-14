// 功能：静态比较函数：在 void*→Aws::Utils::ComponentRegistry::ComponentDescriptor 中按 void* 的哈希缓存状态调用相等谓词比较节点键。
// 名称：_S_equals
// 地址：0x3da35c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Equal_helper<void*, std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>, std::__detail::_Select1st,
   std::equal_to<void*>, unsigned int, false>::_S_equals(std::equal_to<void*> const&,
   std::__detail::_Select1st const&, void* const&, unsigned int,
   std::__detail::_Hash_node<std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>, false>*) */

undefined4
std::__detail::
_Equal_helper<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::__detail::_Select1st,std::equal_to<void*>,unsigned_int,false>
::_S_equals(equal_to *param_1,_Select1st *param_2,void **param_3,uint param_4,_Hash_node *param_5)

{
  pair *ppVar1;
  void **ppvVar2;
  undefined4 uVar3;

  ppVar1 = (pair *)_Hash_node_value_base<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>
                   ::_M_v((_Hash_node_value_base<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>
                           *)param_5);
  ppvVar2 = (void **)_Select1st::operator()(param_2,ppVar1);
  uVar3 = equal_to<void*>::operator()((equal_to<void*> *)param_1,param_3,ppvVar2);
  return uVar3;
}
