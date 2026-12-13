// 功能：功能未能确认。
// 名称：do_compare
// 地址：0x13b28
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<unsigned int,
   android::sp<accessory::DeviceDetectorNotifier> > >::do_compare(void const*, void const*) const */

int __thiscall
android::
SortedVector<android::key_value_pair_t<unsigned_int,android::sp<accessory::DeviceDetectorNotifier>>>
::do_compare(SortedVector<android::key_value_pair_t<unsigned_int,android::sp<accessory::DeviceDetectorNotifier>>>
             *this,void *param_1,void *param_2)

{
  uint uVar1;
  int iVar2;

  uVar1 = (uint)(*(uint *)param_1 < *(uint *)param_2);
  if (*(uint *)param_2 < *(uint *)param_1) {
    iVar2 = 1 - uVar1;
  }
  else {
    iVar2 = -uVar1;
  }
  return iVar2;
}
