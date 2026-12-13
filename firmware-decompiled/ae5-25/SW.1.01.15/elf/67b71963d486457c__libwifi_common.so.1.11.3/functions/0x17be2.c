// 功能：功能未能确认；可见对 WMSNotifyCommon::WMSNotifyCommon、android::RefBase::incStrong 的调用。
// 名称：create
// 地址：0x17be2
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* network::WMServiceNotifyFactory::create(int) */

int network::WMServiceNotifyFactory::create(int param_1)

{
  WMSNotifyCommon *this;
  WMSNotifyP2pDevice *this_00;
  int in_r2;
  WMSNotifyCommon *local_14;

  if (in_r2 == 2) {
    this = operator_new(100);
    WMSNotifyCommon::WMSNotifyCommon(this);
    local_14 = this;
    android::RefBase::incStrong(this + *(int *)(*(int *)this + -0xc));
    android::sp<accessory::ServiceNotify>::sp
              ((sp<accessory::ServiceNotify> *)param_1,(sp *)&local_14);
  }
  else {
    if (in_r2 != 3) {
      *(undefined4 *)param_1 = 0;
      return param_1;
    }
    this_00 = operator_new(0xb4);
    WMSNotifyP2pDevice::WMSNotifyP2pDevice(this_00);
    local_14 = (WMSNotifyCommon *)this_00;
    android::RefBase::incStrong(this_00 + *(int *)(*(int *)this_00 + -0xc));
    android::sp<accessory::ServiceNotify>::sp
              ((sp<accessory::ServiceNotify> *)param_1,(sp *)&local_14);
  }
  android::sp<accessory::ServiceNotify>::~sp((sp<accessory::ServiceNotify> *)&local_14);
  return param_1;
}
