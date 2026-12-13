// 功能：_Select1st：执行函数调用运算。
// 名称：operator()
// 地址：0x3da4c6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* decltype ((get<0>)((forward<std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor> const&>)({parm#1})))
   std::__detail::_Select1st::TEMPNAMEPLACEHOLDERVALUE(std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor> const&) const */

type * __thiscall std::__detail::_Select1st::operator()(_Select1st *this,pair *param_1)

{
  pair *ppVar1;
  type *ptVar2;

  ppVar1 = forward<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>const&>
                     ((type *)param_1);
  ptVar2 = get<0u,void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>(ppVar1);
  return ptVar2;
}
