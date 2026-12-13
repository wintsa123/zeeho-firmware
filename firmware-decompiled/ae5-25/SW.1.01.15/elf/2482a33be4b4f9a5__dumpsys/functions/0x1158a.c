// 功能：功能未能确认；可见函数指针操作。
// 名称：do_move_forward
// 地址：0x1158a
// 组件：dumpsys
// 反编译器：Ghidra 12.2

/* android::Vector<android::String16>::do_move_forward(void*, void const*, unsigned int) const */

void __thiscall
android::Vector<android::String16>::do_move_forward
          (Vector<android::String16> *this,void *param_1,void *param_2,uint param_3)

{
  (*(code *)&LAB_00011180)(param_1,param_2,param_3 << 2);
  return;
}
