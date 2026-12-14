// 功能：实现 do_copy：复制、移动或整理数据；调用 sp，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：do_copy
// 地址：0x14a62
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* android::Vector<android::sp<device::DeviceItf> >::do_copy(void*, void const*, unsigned int) const
    */

Vector<android::sp<device::DeviceItf>> * __thiscall
android::Vector<android::sp<device::DeviceItf>>::do_copy
          (Vector<android::sp<device::DeviceItf>> *this,void *param_1,void *param_2,uint param_3)

{
  bool bVar1;

  while (bVar1 = param_3 != 0, param_3 = param_3 - 1, bVar1) {
    this = (Vector<android::sp<device::DeviceItf>> *)sp<device::DeviceItf>::sp(param_1,param_2);
    param_1 = (void *)((int)param_1 + 4);
    param_2 = (void *)((int)param_2 + 4);
  }
  return this;
}
