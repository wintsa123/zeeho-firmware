// 功能：构造 ECSDKImp 对象。
// 名称：ECSDKImp
// 地址：0xf19f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::ECSDKImp() */

ECSDKImp * __thiscall CarbitECSDK::ECSDKImp::ECSDKImp(ECSDKImp *this)

{
  undefined4 uVar1;

  ECSDK::ECSDK((ECSDK *)this);
  *(undefined4 *)(this + 0x4c) = 0xe;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_getVersion_00321f24;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  this[0x5c] = (ECSDKImp)0x0;
  *(undefined4 *)(this + 0x10) = 1;
  *(undefined4 *)(this + 0x28) = 1;
  *(undefined4 *)(this + 0x40) = 1;
  uVar1 = createECFuncHandle();
  *(undefined4 *)(this + 0x60) = uVar1;
  return this;
}
