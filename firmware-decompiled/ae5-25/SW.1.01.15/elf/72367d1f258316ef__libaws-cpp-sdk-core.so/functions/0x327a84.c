// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::vector<void*,std::allocator<void*>>&>
// 地址：0x327a84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::vector<void*, std::allocator<void*> >&>::type&&
   std::move<std::vector<void*, std::allocator<void*> >&>(std::vector<void*, std::allocator<void*>
   >&) */

type * std::move<std::vector<void*,std::allocator<void*>>&>(vector *param_1)

{
  return (type *)param_1;
}
