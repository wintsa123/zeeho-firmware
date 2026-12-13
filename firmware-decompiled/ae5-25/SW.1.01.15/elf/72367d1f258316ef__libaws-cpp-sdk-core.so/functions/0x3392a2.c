// 功能：功能未能确认；可见对 _M_get_insert_hint_unique_pos、_Rb_tree_iterator 的调用。
// 名称：_M_insert_unique_<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>const&,std::_Rb_tree<int,std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>,std::_Select1st<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>::_Alloc_node>
// 地址：0x3392a2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_iterator<std::pair<int const, Aws::Monitoring::HttpClientMetricsType> >
   std::_Rb_tree<int, std::pair<int const, Aws::Monitoring::HttpClientMetricsType>,
   std::_Select1st<std::pair<int const, Aws::Monitoring::HttpClientMetricsType> >, std::less<int>,
   std::allocator<std::pair<int const, Aws::Monitoring::HttpClientMetricsType> >
   >::_M_insert_unique_<std::pair<int const, Aws::Monitoring::HttpClientMetricsType> const&,
   std::_Rb_tree<int, std::pair<int const, Aws::Monitoring::HttpClientMetricsType>,
   std::_Select1st<std::pair<int const, Aws::Monitoring::HttpClientMetricsType> >, std::less<int>,
   std::allocator<std::pair<int const, Aws::Monitoring::HttpClientMetricsType> >
   >::_Alloc_node>(std::_Rb_tree_const_iterator<std::pair<int const,
   Aws::Monitoring::HttpClientMetricsType> >, std::pair<int const,
   Aws::Monitoring::HttpClientMetricsType> const&, std::_Rb_tree<int, std::pair<int const,
   Aws::Monitoring::HttpClientMetricsType>, std::_Select1st<std::pair<int const,
   Aws::Monitoring::HttpClientMetricsType> >, std::less<int>, std::allocator<std::pair<int const,
   Aws::Monitoring::HttpClientMetricsType> > >::_Alloc_node&) */

undefined4 __thiscall
std::
_Rb_tree<int,std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>,std::_Select1st<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
::
_M_insert_unique_<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>const&,std::_Rb_tree<int,std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>,std::_Select1st<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>::_Alloc_node>
          (_Rb_tree<int,std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>,std::_Select1st<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
           *this,undefined4 param_2,pair *param_3,_Alloc_node *param_4)

{
  undefined4 uVar1;
  pair *ppVar2;
  _Rb_tree_node_base *local_20;
  _Rb_tree_node_base *local_1c;
  _Select1st<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>> a_Stack_18 [4];
  undefined4 local_14;

  uVar1 = _Select1st<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>::operator()
                    (a_Stack_18,param_3);
  _M_get_insert_hint_unique_pos(&local_20,this,param_2,uVar1);
  if (local_1c == (_Rb_tree_node_base *)0x0) {
    _Rb_tree_iterator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>::
    _Rb_tree_iterator((_Rb_tree_iterator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>
                       *)&local_14,local_20);
  }
  else {
    ppVar2 = forward<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>const&>
                       ((type *)param_3);
    local_14 = _M_insert_<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>const&,std::_Rb_tree<int,std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>,std::_Select1st<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>::_Alloc_node>
                         (this,local_20,local_1c,ppVar2,param_4);
  }
  return local_14;
}
