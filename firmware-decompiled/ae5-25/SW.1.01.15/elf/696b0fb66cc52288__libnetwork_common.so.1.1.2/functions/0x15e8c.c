// 功能：析构 NMServiceReplyFactory 对象。
// 名称：~NMServiceReplyFactory
// 地址：0x15e8c
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00015e3a) */
/* WARNING: Removing unreachable block (ram,0x00015e40) */
/* network::NMServiceReplyFactory::~NMServiceReplyFactory() */

NMServiceReplyFactory * __thiscall
network::NMServiceReplyFactory::~NMServiceReplyFactory(NMServiceReplyFactory *this)

{
  *(undefined4 *)this = 0x27d0c;
  *(undefined4 *)(this + 4) = 0x27d34;
  *(undefined **)this = &DAT_00027ba4;
  *(undefined **)(this + 4) = &DAT_00027bcc;
  android::RefBase::~RefBase((RefBase *)(this + 4));
  return this;
}
