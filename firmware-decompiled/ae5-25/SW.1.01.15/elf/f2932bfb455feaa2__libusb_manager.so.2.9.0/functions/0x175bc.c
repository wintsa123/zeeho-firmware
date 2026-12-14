// 功能：实现 do_splat：处理相关业务逻辑；包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：do_splat
// 地址：0x175bc
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::SortedVector<sp_usb::SPUsbInterfaceImpl*>::do_splat(void*, void const*, unsigned int)
   const */

SortedVector<sp_usb::SPUsbInterfaceImpl*> * __thiscall
android::SortedVector<sp_usb::SPUsbInterfaceImpl*>::do_splat
          (SortedVector<sp_usb::SPUsbInterfaceImpl*> *this,void *param_1,void *param_2,uint param_3)

{
  bool bVar1;

  while (bVar1 = param_3 != 0, param_3 = param_3 - 1, bVar1) {
    this = *(SortedVector<sp_usb::SPUsbInterfaceImpl*> **)param_2;
    *(SortedVector<sp_usb::SPUsbInterfaceImpl*> **)param_1 = this;
    param_1 = (undefined4 *)((int)param_1 + 4);
  }
  return this;
}
