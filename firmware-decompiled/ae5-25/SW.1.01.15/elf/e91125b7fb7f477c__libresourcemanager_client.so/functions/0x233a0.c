// 功能：析构 ResourceManagerReceiver 对象。
// 名称：~ResourceManagerReceiver
// 地址：0x233a0
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002334e) */
/* WARNING: Removing unreachable block (ram,0x00023354) */
/* resourcemanager::ResourceManagerReceiver::~ResourceManagerReceiver() */

ResourceManagerReceiver * __thiscall
resourcemanager::ResourceManagerReceiver::~ResourceManagerReceiver(ResourceManagerReceiver *this)

{
  *(undefined4 *)this = 0x38770;
  *(undefined4 *)(this + 8) = 0x387a0;
  *(undefined **)this = &DAT_000386a4;
  *(undefined **)(this + 8) = &DAT_000386d4;
  android::RefBase::~RefBase((RefBase *)(this + 8));
  return this;
}
