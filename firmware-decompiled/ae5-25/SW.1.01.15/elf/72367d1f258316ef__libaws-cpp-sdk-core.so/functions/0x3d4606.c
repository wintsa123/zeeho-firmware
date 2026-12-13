// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::piecewise_construct_t_const&,std::tuple<void*const&>,std::tuple<>>
// 地址：0x3d4606
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::__detail::_Hash_node<std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>, false> >::construct<std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>, std::piecewise_construct_t const&,
   std::tuple<void* const&>, std::tuple<> >(std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>*, std::piecewise_construct_t const&,
   std::tuple<void* const&>&&, std::tuple<>&&) */

void __thiscall
__gnu_cxx::
new_allocator<std::__detail::_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>>
::
construct<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::piecewise_construct_t_const&,std::tuple<void*const&>,std::tuple<>>
          (new_allocator<std::__detail::_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>>
           *this,pair *param_1,piecewise_construct_t *param_2,tuple *param_3,tuple *param_4)

{
  tuple *ptVar1;
  pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor> *ppVar2;
  undefined1 local_1c;
  tuple<void*const&> atStack_18 [4];
  undefined1 local_14;

  std::forward<std::piecewise_construct_t_const&>((type *)param_2);
  ptVar1 = std::forward<std::tuple<void*const&>>((type *)param_3);
  std::tuple<void*const&>::tuple(atStack_18,ptVar1);
  std::forward<std::tuple<>>((type *)param_4);
  ppVar2 = operator_new(0xc,param_1);
  std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>::pair<void*const&>
            (ppVar2,local_1c,atStack_18,local_14);
  return;
}
