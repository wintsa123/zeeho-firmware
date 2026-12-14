// 功能：实现 __uninit_copy<__gnu_cxx::__normal_iterator<splus_pps::SubscriptionItem_const*,std::vector<splus_p…：清理、释放相关资源或注销对象；调用 std::allocator<splus_pps::SubscriptionItem>>>,splus_pps::SubscriptionItem*>、splus_pps::SubscriptionItem::SubscriptionItem，包含循环遍历，读写参数对象字段。
// 名称：__uninit_copy<__gnu_cxx::__normal_iterator<splus_pps::SubscriptionItem_const*,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>,splus_pps::SubscriptionItem*>
// 地址：0x14048
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

/* splus_pps::SubscriptionItem*
   std::__uninitialized_copy<false>::__uninit_copy<__gnu_cxx::__normal_iterator<splus_pps::SubscriptionItem
   const*, std::vector<splus_pps::SubscriptionItem, std::allocator<splus_pps::SubscriptionItem> > >,
   splus_pps::SubscriptionItem*>(__gnu_cxx::__normal_iterator<splus_pps::SubscriptionItem const*,
   std::vector<splus_pps::SubscriptionItem, std::allocator<splus_pps::SubscriptionItem> > >,
   __gnu_cxx::__normal_iterator<splus_pps::SubscriptionItem const*,
   std::vector<splus_pps::SubscriptionItem, std::allocator<splus_pps::SubscriptionItem> > >,
   splus_pps::SubscriptionItem*) */

SubscriptionItem *
std::__uninitialized_copy<false>::
__uninit_copy<__gnu_cxx::__normal_iterator<splus_pps::SubscriptionItem_const*,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>,splus_pps::SubscriptionItem*>
          (SubscriptionItem *param_1,SubscriptionItem *param_2,SubscriptionItem *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x24) {
    splus_pps::SubscriptionItem::SubscriptionItem(param_3,param_1);
    param_3 = param_3 + 0x24;
  }
  return param_3;
}
