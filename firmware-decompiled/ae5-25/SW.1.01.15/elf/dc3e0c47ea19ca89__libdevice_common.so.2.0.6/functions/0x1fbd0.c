// 功能：实现 do_construct：处理相关业务逻辑；包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：do_construct
// 地址：0x1fbd0
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::wp<device::DeviceManagerNotifierItf> >::do_construct(void*,
   unsigned int) const */

SortedVector<android::wp<device::DeviceManagerNotifierItf>> * __thiscall
android::SortedVector<android::wp<device::DeviceManagerNotifierItf>>::do_construct
          (SortedVector<android::wp<device::DeviceManagerNotifierItf>> *this,void *param_1,
          uint param_2)

{
  bool bVar1;

  while (bVar1 = param_2 != 0, param_2 = param_2 - 1, bVar1) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)((int)param_1 + 4) = 0;
    param_1 = (undefined4 *)((int)param_1 + 8);
  }
  return this;
}
