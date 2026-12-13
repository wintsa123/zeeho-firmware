// 功能：析构 SPChannelManagerImpl 对象。
// 名称：~SPChannelManagerImpl
// 地址：0x12488
// 组件：libspchannel.so.2.20.4
// 反编译器：Ghidra 12.2

/* spchannel::SPChannelManagerImpl::~SPChannelManagerImpl() */

SPChannelManagerImpl * __thiscall
spchannel::SPChannelManagerImpl::~SPChannelManagerImpl(SPChannelManagerImpl *this)

{
  ~SPChannelManagerImpl(this);
  operator_delete(this,0x20);
  return this;
}
