// 功能：构造 ECSDKMirrorManagerImpl 对象。
// 名称：ECSDKMirrorManagerImpl
// 地址：0x63994
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKMirrorManagerImpl::ECSDKMirrorManagerImpl() */

ECSDKMirrorManagerImpl * __thiscall
ECSDKFrameWork::ECSDKMirrorManagerImpl::ECSDKMirrorManagerImpl(ECSDKMirrorManagerImpl *this)

{
  ECSDKMirrorManager::ECSDKMirrorManager((ECSDKMirrorManager *)this);
  *(undefined ***)this = &PTR_initialize_000a243c;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  this[0x1c] = (ECSDKMirrorManagerImpl)0x0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined2 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(ECSDKMirrorManagerImpl **)(this + 100) = this + 0x6c;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  FUN_000632bc(this + 100,"");
  this[0x80] = (ECSDKMirrorManagerImpl)0x0;
  memset(this + 0x84,0,0x24);
  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKMirrorManagerImpl]:ECSDKMirrorManagerImpl");
  return this;
}
