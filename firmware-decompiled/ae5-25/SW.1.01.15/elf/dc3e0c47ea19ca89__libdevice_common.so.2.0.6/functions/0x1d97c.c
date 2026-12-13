// 功能：BnInterface：查询 LocalInterface。
// 名称：queryLocalInterface
// 地址：0x1d97c
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* android::BnInterface<device::IDeviceManager>::queryLocalInterface(android::String16 const&) */

String16 * android::BnInterface<device::IDeviceManager>::queryLocalInterface(String16 *param_1)

{
  int iVar1;
  int *in_r1;
  undefined4 *in_r2;

  iVar1 = FUN_0001d950(*in_r2,device::IDeviceManager::descriptor);
  if (iVar1 == 0) {
    *(undefined4 *)param_1 = 0;
  }
  else {
    iVar1 = *in_r1;
    *(int **)param_1 = in_r1;
    android::RefBase::incStrong((void *)(*(int *)(iVar1 + -0xc) + (int)in_r1));
  }
  return param_1;
}
