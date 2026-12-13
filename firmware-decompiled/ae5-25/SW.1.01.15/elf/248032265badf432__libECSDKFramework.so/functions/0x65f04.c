// 功能：构造 ECSDKToolKitImpl 对象。
// 名称：ECSDKToolKitImpl
// 地址：0x65f04
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKToolKitImpl::ECSDKToolKitImpl() */

ECSDKToolKitImpl * __thiscall
ECSDKFrameWork::ECSDKToolKitImpl::ECSDKToolKitImpl(ECSDKToolKitImpl *this)

{
  ECCustomProtocolImp *this_00;

  ECSDKToolKit::ECSDKToolKit((ECSDKToolKit *)this);
  ECAsyncEventBase::ECAsyncEventBase((ECAsyncEventBase *)(this + 8));
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined ***)this = &PTR_initialize_000a2718;
  *(undefined ***)(this + 8) = &PTR__ECSDKToolKitImpl_000a2768;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  this[0xa0] = (ECSDKToolKitImpl)0x0;
  *(undefined4 *)(this + 0xa4) = 0;
  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKToolKitImpl]:ECSDKToolKitImpl");
  this_00 = operator_new(0x10);
  ECCustomProtocolImp::ECCustomProtocolImp(this_00);
  *(ECCustomProtocolImp **)(this + 0xa4) = this_00;
  return this;
}
