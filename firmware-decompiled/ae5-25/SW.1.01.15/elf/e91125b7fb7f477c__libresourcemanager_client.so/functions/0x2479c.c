// 功能：析构 ClientPortReceiver 对象。
// 名称：~ClientPortReceiver
// 地址：0x2479c
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002474a) */
/* WARNING: Removing unreachable block (ram,0x00024750) */
/* resourcemanager::ClientPortImpl::ClientPortReceiver::~ClientPortReceiver() */

ClientPortReceiver * __thiscall
resourcemanager::ClientPortImpl::ClientPortReceiver::~ClientPortReceiver(ClientPortReceiver *this)

{
  *(undefined4 *)this = 0x38ab8;
  *(undefined4 *)(this + 8) = 0x38ae0;
  *(undefined **)this = &DAT_00038a5c;
  *(undefined **)(this + 8) = &DAT_00038a84;
  android::RefBase::~RefBase((RefBase *)(this + 8));
  return this;
}
