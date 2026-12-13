// 功能：构造 SPChannelManagerImpl 对象。
// 名称：SPChannelManagerImpl
// 地址：0x1249c
// 组件：libspchannel.so.2.20.4
// 反编译器：Ghidra 12.2

/* spchannel::SPChannelManagerImpl::SPChannelManagerImpl() */

SPChannelManagerImpl * __thiscall
spchannel::SPChannelManagerImpl::SPChannelManagerImpl(SPChannelManagerImpl *this)

{
  ChannelManager *this_00;

  *(undefined ***)this = &PTR__SPChannelManagerImpl_00022ea8;
  *(undefined ***)(this + 4) = &PTR_RegisterCallback_00022ec8;
  *(undefined4 *)(this + 8) = 0;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0xc),8,7);
  *(undefined ***)(this + 0xc) = &PTR__SortedVector_00022e48;
  this_00 = operator_new(0x20);
  accessory::ChannelManager::ChannelManager(this_00);
  android::sp<accessory::ChannelManager>::operator=
            ((sp<accessory::ChannelManager> *)(this + 8),this_00);
  return this;
}
