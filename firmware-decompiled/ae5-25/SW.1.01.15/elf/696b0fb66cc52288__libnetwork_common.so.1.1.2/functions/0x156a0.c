// 功能：构造 NMServiceReplyFactory 对象。
// 名称：NMServiceReplyFactory
// 地址：0x156a0
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NMServiceReplyFactory::NMServiceReplyFactory() */

NMServiceReplyFactory * __thiscall
network::NMServiceReplyFactory::NMServiceReplyFactory(NMServiceReplyFactory *this)

{
  android::RefBase::RefBase((RefBase *)(this + 4));
  *(undefined4 *)this = 0x27d0c;
  *(undefined4 *)(this + 4) = 0x27d34;
  return this;
}
