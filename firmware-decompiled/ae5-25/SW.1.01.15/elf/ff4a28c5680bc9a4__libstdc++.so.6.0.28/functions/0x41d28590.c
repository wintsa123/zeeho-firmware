// 功能：返回表达式 param_1 == (memory_resource *)this 的值。
// 名称：do_is_equal
// 地址：0x41d28590
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::pmr::unsynchronized_pool_resource::do_is_equal(std::pmr::memory_resource const&) const */

bool __thiscall
std::pmr::unsynchronized_pool_resource::do_is_equal
          (unsynchronized_pool_resource *this,memory_resource *param_1)

{
  return param_1 == (memory_resource *)this;
}
