// 功能：实现 do_move_backward：复制、移动或整理数据；操作全局量 LAB_000150d4，返回处理结果。
// 名称：do_move_backward
// 地址：0x17d4c
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

/* android::Vector<android::sp<service_utils::NetworkDetectorNotifier> >::do_move_backward(void*,
   void const*, unsigned int) const */

void __thiscall
android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>::do_move_backward
          (Vector<android::sp<service_utils::NetworkDetectorNotifier>> *this,void *param_1,
          void *param_2,uint param_3)

{
  (*(code *)&LAB_000150d4)(param_1,param_2,param_3);
  return;
}
