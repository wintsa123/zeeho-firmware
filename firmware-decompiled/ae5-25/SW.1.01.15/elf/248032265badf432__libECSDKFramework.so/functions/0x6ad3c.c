// 功能：构造 ICustomDataResponseImpl 对象。
// 名称：ICustomDataResponseImpl
// 地址：0x6ad3c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ICustomDataResponseImpl::ICustomDataResponseImpl() */

void __thiscall
ECSDKFrameWork::ICustomDataResponseImpl::ICustomDataResponseImpl(ICustomDataResponseImpl *this)

{
  *(ICustomDataResponseImpl **)(this + 0x10) = this + 8;
  *(ICustomDataResponseImpl **)(this + 0x14) = this + 8;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR__ICustomDataResponseImpl_000a2888;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  return;
}
