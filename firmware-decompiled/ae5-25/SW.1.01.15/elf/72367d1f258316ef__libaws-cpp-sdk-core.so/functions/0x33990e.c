// 功能：执行红黑树节点插入/就地构造（键类型 int_const），维护平衡与父子链接
// 名称：_M_insert_<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>const&,std::_Rb_tree<int,std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>,std::_Select1st<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>::_Alloc_node>
// 地址：0x33990e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_iterator<std::pair<int const, Aws::Monitoring::HttpClientMetricsType> >
   std::_Rb_tree<int, std::pair<int const, Aws::Monitoring::HttpClientMetricsType>,
   std::_Select1st<std::pair<int const, Aws::Monitoring::HttpClientMetricsType> >, std::less<int>,
   std::allocator<std::pair<int const, Aws::Monitoring::HttpClientMetricsType> >
   >::_M_insert_<std::pair<int const, Aws::Monitoring::HttpClientMetricsType> const&,
   std::_Rb_tree<int, std::pair<int const, Aws::Monitoring::HttpClientMetricsType>,
   std::_Select1st<std::pair<int const, Aws::Monitoring::HttpClientMetricsType> >, std::less<int>,
   std::allocator<std::pair<int const, Aws::Monitoring::HttpClientMetricsType> >
   >::_Alloc_node>(std::_Rb_tree_node_base*, std::_Rb_tree_node_base*, std::pair<int const,
   Aws::Monitoring::HttpClientMetricsType> const&, std::_Rb_tree<int, std::pair<int const,
   Aws::Monitoring::HttpClientMetricsType>, std::_Select1st<std::pair<int const,
   Aws::Monitoring::HttpClientMetricsType> >, std::less<int>, std::allocator<std::pair<int const,
   Aws::Monitoring::HttpClientMetricsType> > >::_Alloc_node&) */

undefined4 __thiscall
std::
_Rb_tree<int,std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>,std::_Select1st<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
::
_M_insert_<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>const&,std::_Rb_tree<int,std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>,std::_Select1st<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>::_Alloc_node>
          (_Rb_tree<int,std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>,std::_Select1st<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
           *this,_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,pair *param_3,
          _Alloc_node *param_4)

{
  _Rb_tree_node_base *p_Var1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  pair *ppVar5;
  _Select1st<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>> a_Stack_20 [4];
  undefined4 local_1c;
  _Rb_tree_node_base *local_18;
  bool local_11;

  if ((param_1 == (_Rb_tree_node_base *)0x0) &&
     (p_Var1 = (_Rb_tree_node_base *)_M_end(this), param_2 != p_Var1)) {
    piVar2 = (int *)_Select1st<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>::
                    operator()(a_Stack_20,param_3);
    piVar3 = (int *)_S_key(param_2);
    iVar4 = less<int>::operator()((less<int> *)this,piVar2,piVar3);
    if (iVar4 == 0) {
      local_11 = false;
      goto LAB_0033995e;
    }
  }
  local_11 = true;
LAB_0033995e:
  ppVar5 = forward<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>const&>
                     ((type *)param_3);
  local_18 = (_Rb_tree_node_base *)_Alloc_node::operator()(param_4,ppVar5);
  std::_Rb_tree_insert_and_rebalance(local_11,local_18,param_2,(_Rb_tree_node_base *)(this + 4));
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
  _Rb_tree_iterator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>::_Rb_tree_iterator
            ((_Rb_tree_iterator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>> *)
             &local_1c,local_18);
  return local_1c;
}
