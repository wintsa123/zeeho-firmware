// 功能：通过过程链接表转发对 std::_Destroy_aux::__destroy 的调用。
// 名称：__destroy<splus_pps::SubscriptionItem*>
// 地址：0x13158
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

void std::_Destroy_aux<false>::__destroy<splus_pps::SubscriptionItem*>
               (SubscriptionItem *param_1,SubscriptionItem *param_2)

{
  __destroy<splus_pps::SubscriptionItem*>(param_1,param_2);
  return;
}
