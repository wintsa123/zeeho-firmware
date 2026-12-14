// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 android::String8::String8、pthread_mutex_lock、android::SortedVectorImpl::indexOf、FUN_0001a188、FUN_0001a16c，使用字符串 "DeviceObserver"，并访问全局量 LAB_0001a35e，根据条件分支处理。
// 名称：FUN_0001a318
// 地址：0x1a318
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001a318(int param_1,int *param_2)

{
  Device *pDVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  String8 aSStack_40 [4];
  pthread_mutex_t *local_3c;
  int *local_38;
  Device *local_34;
  String8 aSStack_30 [4];
  undefined4 local_2c;

  android::String8::String8(aSStack_40,*(char **)(*param_2 + 0x10));
  local_3c = *(pthread_mutex_t **)(param_1 + 4);
  pthread_mutex_lock(local_3c);
  iVar5 = *(int *)(param_1 + 4);
  android::String8::String8(aSStack_30,aSStack_40);
  local_2c = 0;
  iVar5 = android::SortedVectorImpl::indexOf((void *)(iVar5 + 0x18));
  FUN_0001a188(aSStack_30);
  if (iVar5 < 0) goto LAB_0001a35e;
  FUN_0001a16c(&local_38,*(int *)(*(int *)(param_1 + 4) + 0x1c) + iVar5 * 8 + 4);
  pDVar1 = operator_new(0x28);
  device::Device::Device(pDVar1);
  local_34 = pDVar1;
  android::RefBase::incStrong(pDVar1 + *(int *)(*(int *)pDVar1 + -0xc));
  (**(code **)(*(int *)local_34 + 0x20))(local_34,*(undefined4 *)(*param_2 + 8));
  (**(code **)(*(int *)local_34 + 0x24))(local_34,*(undefined4 *)(*param_2 + 0x10));
  iVar5 = *(int *)(*param_2 + 0x114);
  for (iVar6 = 0; pDVar1 = local_34, iVar6 != iVar5; iVar6 = iVar6 + 1) {
    pcVar4 = *(code **)(*(int *)local_34 + 0x28);
    uVar2 = service_utils::Uevent::paramName(*param_2);
    uVar3 = service_utils::Uevent::paramValue(*param_2);
    (*pcVar4)(pDVar1,uVar2,uVar3);
  }
  iVar5 = *(int *)(*param_2 + 0xc);
  if (iVar5 == 1) {
    pcVar4 = *(code **)*local_38;
    FUN_0001a2f0(aSStack_30,(sp<device::Device> *)&local_34);
    (*pcVar4)(local_38,aSStack_30);
LAB_0001a452:
    android::sp<device::DeviceItf>::~sp((sp<device::DeviceItf> *)aSStack_30);
  }
  else {
    if (iVar5 == 2) {
      pcVar4 = *(code **)(*local_38 + 4);
      FUN_0001a2f0(aSStack_30,(sp<device::Device> *)&local_34);
      (*pcVar4)(local_38,aSStack_30);
      goto LAB_0001a452;
    }
    __android_log_print(5,"DeviceObserver","not handle action[%d]");
  }
  android::sp<device::Device>::~sp((sp<device::Device> *)&local_34);
  FUN_00019636(&local_38);
LAB_0001a35e:
  android::Mutex::Autolock::~Autolock((Autolock *)&local_3c);
  android::String8::~String8(aSStack_40);
  return 0;
}
