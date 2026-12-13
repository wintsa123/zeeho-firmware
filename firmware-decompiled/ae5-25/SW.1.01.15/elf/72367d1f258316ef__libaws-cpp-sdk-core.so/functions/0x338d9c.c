// 功能：构造 _Rb_tree 对象。
// 名称：_Rb_tree
// 地址：0x338d9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<int, std::pair<int const, Aws::Monitoring::HttpClientMetricsType>,
   std::_Select1st<std::pair<int const, Aws::Monitoring::HttpClientMetricsType> >, std::less<int>,
   std::allocator<std::pair<int const, Aws::Monitoring::HttpClientMetricsType> >
   >::_Rb_tree(std::less<int> const&, std::allocator<std::pair<int const,
   Aws::Monitoring::HttpClientMetricsType> > const&) */

less * std::
       _Rb_tree<int,std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>,std::_Select1st<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
       ::_Rb_tree(less *param_1,allocator *param_2)

{
  allocator aaStack_14 [8];

  allocator<std::_Rb_tree_node<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>::
  allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>(aaStack_14);
  _Rb_tree_impl<std::less<int>,true>::_Rb_tree_impl
            ((_Rb_tree_impl<std::less<int>,true> *)param_1,(less *)param_2,aaStack_14);
  allocator<std::_Rb_tree_node<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>::
  ~allocator((allocator<std::_Rb_tree_node<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
              *)aaStack_14);
  return param_1;
}
