// 功能：功能未能确认；可见函数指针操作。
// 名称：do_move_backward
// 地址：0x11df2
// 组件：service
// 反编译器：Ghidra 12.2

/* android::Vector<android::String16>::do_move_backward(void*, void const*, unsigned int) const */

void __thiscall
android::Vector<android::String16>::do_move_backward
          (Vector<android::String16> *this,void *param_1,void *param_2,uint param_3)

{
  (*(code *)&LAB_000114dc)(param_1,param_2,param_3 << 2);
  return;
}
