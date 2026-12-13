// 功能：功能未能确认；可见函数指针操作。
// 名称：do_move_backward
// 地址：0x1398e
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::String8>::do_move_backward(void*, void const*, unsigned int) const
    */

void __thiscall
android::SortedVector<android::String8>::do_move_backward
          (SortedVector<android::String8> *this,void *param_1,void *param_2,uint param_3)

{
  (*(code *)&LAB_0001366c)(param_1,param_2,param_3 << 2);
  return;
}
