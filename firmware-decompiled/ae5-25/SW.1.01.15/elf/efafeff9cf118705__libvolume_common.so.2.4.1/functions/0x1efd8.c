// 功能：实现 do_move_backward：复制、移动或整理数据；操作全局量 LAB_0001c4a0，返回处理结果。
// 名称：do_move_backward
// 地址：0x1efd8
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::wp<volume::VolumeManagerNotifierItf> >::do_move_backward(void*,
   void const*, unsigned int) const */

void __thiscall
android::SortedVector<android::wp<volume::VolumeManagerNotifierItf>>::do_move_backward
          (SortedVector<android::wp<volume::VolumeManagerNotifierItf>> *this,void *param_1,
          void *param_2,uint param_3)

{
  (*(code *)&LAB_0001c4a0)(param_1,param_2,param_3);
  return;
}
