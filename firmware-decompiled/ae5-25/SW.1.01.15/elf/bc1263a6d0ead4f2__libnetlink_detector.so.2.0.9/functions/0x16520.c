// 功能：功能未能确认；可见函数指针操作。
// 名称：do_copy
// 地址：0x16520
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<int, service_utils::NetDevice*> >::do_copy(void*,
   void const*, unsigned int) const */

void __thiscall
android::SortedVector<android::key_value_pair_t<int,service_utils::NetDevice*>>::do_copy
          (SortedVector<android::key_value_pair_t<int,service_utils::NetDevice*>> *this,
          void *param_1,void *param_2,uint param_3)

{
  (*(code *)&LAB_000150c4)(param_1,param_2,param_3 << 3);
  return;
}
