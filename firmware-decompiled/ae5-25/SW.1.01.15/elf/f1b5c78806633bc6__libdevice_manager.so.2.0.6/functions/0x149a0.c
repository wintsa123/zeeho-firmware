// 功能：实现 query：查询、读取或获取所需数据；调用 sp_device::SPDeviceManagerImpl::query、android::String8::String8、android::String8::~String8、operator_new、SPDeviceImpl::SPDeviceImpl，根据条件分支处理，读写参数对象字段，返回处理结果。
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
