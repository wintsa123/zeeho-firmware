// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x338882
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::pair<int const, Aws::Monitoring::HttpClientMetricsType> >::~allocator() */

allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>> * __thiscall
std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>::~allocator
          (allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>> *this)

{
  __gnu_cxx::new_allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>::
  ~new_allocator((new_allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>> *)this)
  ;
  return this;
}
