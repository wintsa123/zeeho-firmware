// 功能：功能未能确认；可见函数指针操作。
// 名称：do_move_backward
// 地址：0x2ef90
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Vector<android::sp<android::BufferedTextOutput::BufferState> >::do_move_backward(void*,
   void const*, unsigned int) const */

void __thiscall
android::Vector<android::sp<android::BufferedTextOutput::BufferState>>::do_move_backward
          (Vector<android::sp<android::BufferedTextOutput::BufferState>> *this,void *param_1,
          void *param_2,uint param_3)

{
  (*(code *)&LAB_00028410)(param_1,param_2,param_3);
  return;
}
