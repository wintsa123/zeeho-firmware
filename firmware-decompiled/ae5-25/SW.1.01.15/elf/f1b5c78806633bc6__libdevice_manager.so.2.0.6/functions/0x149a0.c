// 功能：功能未能确认；可见对 android::String8::String8、String8 的调用。
// 名称：query
// 地址：0x149a0
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* sp_device::SPDeviceManagerImpl::query(char const*, char const*) */

SPDeviceImpl * sp_device::SPDeviceManagerImpl::query(char *param_1,char *param_2)

{
  SPDeviceImpl *this;
  char *in_r2;
  int *piVar1;
  code *pcVar2;
  char *local_24;
  String8 aSStack_20 [4];
  String8 aSStack_1c [4];

  piVar1 = *(int **)(param_1 + 4);
  pcVar2 = *(code **)(*piVar1 + 0xc);
  local_24 = param_2;
  android::String8::String8(aSStack_20,param_2);
  android::String8::String8(aSStack_1c,in_r2);
  (*pcVar2)((sp *)&local_24,piVar1,aSStack_20,aSStack_1c,param_1);
  android::String8::~String8(aSStack_1c);
  android::String8::~String8(aSStack_20);
  this = (SPDeviceImpl *)0x0;
  if (local_24 != (char *)0x0) {
    this = operator_new(0x20);
    SPDeviceImpl::SPDeviceImpl(this,(sp *)&local_24);
  }
  android::sp<device::DeviceItf>::~sp((sp<device::DeviceItf> *)&local_24);
  return this;
}
