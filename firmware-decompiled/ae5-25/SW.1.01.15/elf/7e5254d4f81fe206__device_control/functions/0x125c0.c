// 功能：功能未能确认。
// 名称：do_move_backward
// 地址：0x125c0
// 组件：device_control
// 反编译器：Ghidra 12.2

/* android::Vector<android::sp<device::DeviceItf> >::do_move_backward(void*, void const*, unsigned
   int) const */

void __thiscall
android::Vector<android::sp<device::DeviceItf>>::do_move_backward
          (Vector<android::sp<device::DeviceItf>> *this,void *param_1,void *param_2,uint param_3)

{
  ReferenceMover::move_references<device::DeviceItf>(param_1,param_2,param_3);
  return;
}
