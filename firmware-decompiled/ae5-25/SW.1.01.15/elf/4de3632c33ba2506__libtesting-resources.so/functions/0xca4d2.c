// 功能：__alloc_on_move<allocator<string>>：转调 __do_alloc_on_move 处理容器移动时分配器传递。
// 名称：__alloc_on_move<std::allocator<std::__cxx11::string>>
// 地址：0xca4d2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__alloc_on_move<std::allocator<std::__cxx11::string >
   >(std::allocator<std::__cxx11::string >&, std::allocator<std::__cxx11::string >&) */

void std::__alloc_on_move<std::allocator<std::__cxx11::string>>
               (allocator *param_1,allocator *param_2)

{
  __do_alloc_on_move<std::allocator<std::__cxx11::string>>(param_1,param_2);
  return;
}
