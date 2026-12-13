// 功能：移动可重叠的内存区间（memmove）。
// 名称：do_move_backward
// 地址：0x16490
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<int, service_utils::NetDevice*>
   >::do_move_backward(void*, void const*, unsigned int) const */

void __thiscall
android::SortedVector<android::key_value_pair_t<int,service_utils::NetDevice*>>::do_move_backward
          (SortedVector<android::key_value_pair_t<int,service_utils::NetDevice*>> *this,
          void *param_1,void *param_2,uint param_3)

{
  memmove(param_1,param_2,param_3 << 3);
  return;
}
