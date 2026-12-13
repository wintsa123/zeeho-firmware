// 功能：构造 pair 对象。
// 名称：pair<void*const&>
// 地址：0x3da408
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<void* const, Aws::Utils::ComponentRegistry::ComponentDescriptor>::pair<void*
   const&>(std::piecewise_construct_t, std::tuple<void* const&>, std::tuple<>) */

pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor> * __thiscall
std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>::pair<void*const&>
          (pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor> *this,
          undefined1 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined1 local_20;
  pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor> *local_1c;

  local_28[0] = param_4;
  local_24 = param_3;
  local_20 = param_2;
  local_1c = this;
  pair<void*const&,0u>(this,param_3,local_28);
  return local_1c;
}
