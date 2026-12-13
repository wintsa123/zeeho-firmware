// 功能：构造 ClientChannelDeathRecipient 对象。
// 名称：ClientChannelDeathRecipient
// 地址：0x23fb8
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::ClientPortImpl::ClientChannelDeathRecipient::ClientChannelDeathRecipient(resourcemanager::ClientPortImpl*)
    */

ClientChannelDeathRecipient * __thiscall
resourcemanager::ClientPortImpl::ClientChannelDeathRecipient::ClientChannelDeathRecipient
          (ClientChannelDeathRecipient *this,ClientPortImpl *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 8));
  *(undefined4 *)this = 0x38a10;
  *(ClientPortImpl **)(this + 4) = param_1;
  *(undefined4 *)(this + 8) = 0x38a38;
  return this;
}
