// 功能：功能未能确认；可见函数指针操作。
// 名称：do_move_backward
// 地址：0x15cd4
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<int, spnetwork::SPWifiP2pEventListener*>
   >::do_move_backward(void*, void const*, unsigned int) const */

void __thiscall
android::SortedVector<android::key_value_pair_t<int,spnetwork::SPWifiP2pEventListener*>>::
do_move_backward(SortedVector<android::key_value_pair_t<int,spnetwork::SPWifiP2pEventListener*>>
                 *this,void *param_1,void *param_2,uint param_3)

{
  (*(code *)&LAB_00015aa4)(param_1,param_2,param_3 << 3);
  return;
}
