// 功能：实现 do_copy：复制、移动或整理数据；操作全局量 LAB_000166d4，返回处理结果。
// 名称：do_copy
// 地址：0x175de
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::SortedVector<sp_usb::SPUsbInterfaceImpl*>::do_copy(void*, void const*, unsigned int)
   const */

void __thiscall
android::SortedVector<sp_usb::SPUsbInterfaceImpl*>::do_copy
          (SortedVector<sp_usb::SPUsbInterfaceImpl*> *this,void *param_1,void *param_2,uint param_3)

{
  (*(code *)&LAB_000166d4)(param_1,param_2,param_3 << 2);
  return;
}
