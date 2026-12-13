// 功能：功能未能确认；可见对 WMSReplyCommon::WMSReplyCommon、android::RefBase::incStrong 的调用。
// 名称：create
// 地址：0x17d3e
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* network::WMServiceReplyFactory::create(int) */

int network::WMServiceReplyFactory::create(int param_1)

{
  WMSReplyCommon *this;
  int in_r2;
  WMSReplyCommon *local_14;

  if (in_r2 == 2) {
    this = operator_new(0x50);
    WMSReplyCommon::WMSReplyCommon(this);
    local_14 = this;
    android::RefBase::incStrong(this + *(int *)(*(int *)this + -0xc));
    *(WMSReplyCommon **)param_1 = local_14;
    if (local_14 != (WMSReplyCommon *)0x0) {
      android::RefBase::incStrong(local_14 + *(int *)(*(int *)local_14 + -0xc));
    }
    android::sp<accessory::ServiceReply>::~sp((sp<accessory::ServiceReply> *)&local_14);
  }
  else {
    *(undefined4 *)param_1 = 0;
  }
  return param_1;
}
