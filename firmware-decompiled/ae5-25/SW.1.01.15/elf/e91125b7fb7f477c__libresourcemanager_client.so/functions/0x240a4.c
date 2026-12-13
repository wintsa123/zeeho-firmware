// 功能：构造 ClientPortReceiver 对象。
// 名称：ClientPortReceiver
// 地址：0x240a4
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::ClientPortImpl::ClientPortReceiver::ClientPortReceiver(resourcemanager::ClientPortImpl*)
    */

ClientPortReceiver * __thiscall
resourcemanager::ClientPortImpl::ClientPortReceiver::ClientPortReceiver
          (ClientPortReceiver *this,ClientPortImpl *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 8));
  *(undefined4 *)this = 0x38ab8;
  *(ClientPortImpl **)(this + 4) = param_1;
  *(undefined4 *)(this + 8) = 0x38ae0;
  return this;
}
