// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::~new_allocator 的调用。
// 名称：~new_allocator
// 地址：0x2fca90
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::
new_allocator<std::_Rb_tree_node<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>::
~new_allocator(new_allocator<std::_Rb_tree_node<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
               *this)

{
  ~new_allocator(this);
  return;
}
