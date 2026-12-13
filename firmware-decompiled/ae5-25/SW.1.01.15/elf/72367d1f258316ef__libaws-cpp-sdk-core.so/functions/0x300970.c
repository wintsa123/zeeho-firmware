// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<std::allocator<std::_Rb_tree_node<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>&>
// 地址：0x300970
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::
       move<std::allocator<std::_Rb_tree_node<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>&>
                 (allocator *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::allocator<std::_Rb_tree_node<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>&>
                     (param_1);
  return ptVar1;
}
