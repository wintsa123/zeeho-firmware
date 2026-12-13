// 功能：功能未能确认；可见对 android::SortedVectorImpl::remove、sp 的调用。
// 名称：FUN_0001e35a
// 地址：0x1e35a
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e35a(void *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 uStack_10;

  local_14 = 0;
  uStack_10 = param_3;
  uVar1 = android::SortedVectorImpl::remove(param_1);
  android::sp<device::DeviceManagerNotifierWapper>::~sp
            ((sp<device::DeviceManagerNotifierWapper> *)&local_14);
  return uVar1;
}
