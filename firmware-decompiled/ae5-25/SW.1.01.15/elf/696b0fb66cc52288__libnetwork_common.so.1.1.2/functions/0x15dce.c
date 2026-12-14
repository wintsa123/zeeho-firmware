// 功能：实现 create：初始化、分配或创建对象并建立所需关联；调用 network::NMServiceReplyFactory::create、operator_new、NMSReplyCommon::NMSReplyCommon、android::RefBase::incStrong、sp，根据条件分支处理，返回处理结果。
// 名称：create
// 地址：0x15dce
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NMServiceReplyFactory::create(int) */

int network::NMServiceReplyFactory::create(int param_1)

{
  NMSReplyCommon *this;
  int in_r2;
  NMSReplyCommon *local_14;

  if (in_r2 == 1) {
    this = operator_new(0x50);
    NMSReplyCommon::NMSReplyCommon(this);
    local_14 = this;
    android::RefBase::incStrong(this + *(int *)(*(int *)this + -0xc));
    *(NMSReplyCommon **)param_1 = local_14;
    if (local_14 != (NMSReplyCommon *)0x0) {
      android::RefBase::incStrong(local_14 + *(int *)(*(int *)local_14 + -0xc));
    }
    android::sp<accessory::ServiceReply>::~sp((sp<accessory::ServiceReply> *)&local_14);
  }
  else {
    *(undefined4 *)param_1 = 0;
  }
  return param_1;
}
