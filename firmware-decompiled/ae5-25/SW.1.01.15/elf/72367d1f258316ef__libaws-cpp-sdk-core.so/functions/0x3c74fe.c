// 功能：处理 allocator<string> 在移动构造/赋值时的传播，按 propagate_on_move 规则返回移动源/目标分配器。
// 名称：__alloc_on_move<std::allocator<std::__cxx11::string>>
// 地址：0x3c74fe
// 组件：libaws-cpp-sdk-core.so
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
