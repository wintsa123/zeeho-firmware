// 功能：容器移动赋值时按分配器传播规则处理 allocator<std::string>：检查 allocator_traits::_S_propagate_on_move_assign()，为真则把源分配器 move 给目标（__alloc_on_move），否则保持目标分配器不变。
// 名称：__do_alloc_on_move<std::allocator<std::__cxx11::string>>
// 地址：0x3cdb74
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__do_alloc_on_move<std::allocator<std::__cxx11::string >
   >(std::allocator<std::__cxx11::string >&, std::allocator<std::__cxx11::string >&,
   std::integral_constant<bool, true>) */

void std::__do_alloc_on_move<std::allocator<std::__cxx11::string>>
               (undefined4 param_1,allocator *param_2)

{
  move<std::allocator<std::__cxx11::string>&>(param_2);
  return;
}
