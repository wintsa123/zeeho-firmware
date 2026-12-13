// 功能：功能未能确认；可见对 Looper::Request::Request、sp 的调用。
// 名称：do_move_backward
// 地址：0x1f948
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Vector<android::Looper::Response>::do_move_backward(void*, void const*, unsigned int)
   const */

void __thiscall
android::Vector<android::Looper::Response>::do_move_backward
          (Vector<android::Looper::Response> *this,void *param_1,void *param_2,uint param_3)

{
  while( true ) {
    if (param_3 == 0) break;
    *(undefined4 *)param_1 = *(undefined4 *)param_2;
    Looper::Request::Request((Request *)((int)param_1 + 4),(Request *)((int)param_2 + 4));
    sp<android::LooperCallback>::~sp((sp<android::LooperCallback> *)((int)param_2 + 0xc));
    param_1 = (undefined4 *)((int)param_1 + 0x14);
    param_2 = (undefined4 *)((int)param_2 + 0x14);
    param_3 = param_3 - 1;
  }
  return;
}
