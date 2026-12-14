// 功能：在已分配节点内存上构造 pair<int_const,Aws::Monitoring::HttpClientMetricsType> 值对象
// 名称：_M_construct_node<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>const&>
// 地址：0x33a39a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::_Rb_tree<int, std::pair<int const, Aws::Monitoring::HttpClientMetricsType>,
   std::_Select1st<std::pair<int const, Aws::Monitoring::HttpClientMetricsType> >, std::less<int>,
   std::allocator<std::pair<int const, Aws::Monitoring::HttpClientMetricsType> >
   >::_M_construct_node<std::pair<int const, Aws::Monitoring::HttpClientMetricsType>
   const&>(std::_Rb_tree_node<std::pair<int const, Aws::Monitoring::HttpClientMetricsType> >*,
   std::pair<int const, Aws::Monitoring::HttpClientMetricsType> const&) */

void __thiscall
std::
_Rb_tree<int,std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>,std::_Select1st<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
::_M_construct_node<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>const&>
          (_Rb_tree<int,std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>,std::_Select1st<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
           *this,_Rb_tree_node *param_1,pair *param_2)

{
  allocator *paVar1;
  pair *ppVar2;
  pair *ppVar3;

  operator_new(0x18,param_1);
  paVar1 = (allocator *)_M_get_Node_allocator(this);
  ppVar2 = (pair *)_Rb_tree_node<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>::
                   _M_valptr((_Rb_tree_node<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>
                              *)param_1);
  ppVar3 = forward<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>const&>
                     ((type *)param_2);
  allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>>
  ::
  construct<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>,std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>const&>
            (paVar1,ppVar2,ppVar3);
  return;
}
