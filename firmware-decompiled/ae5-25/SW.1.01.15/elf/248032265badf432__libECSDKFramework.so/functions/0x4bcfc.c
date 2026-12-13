// 功能：析构 ECCustomProtocolImp 对象。
// 名称：~ECCustomProtocolImp
// 地址：0x4bcfc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCustomProtocolImp::~ECCustomProtocolImp() */

ECCustomProtocolImp * __thiscall
ECSDKFrameWork::ECCustomProtocolImp::~ECCustomProtocolImp(ECCustomProtocolImp *this)

{
  *(undefined ***)this = &PTR_registerCustomDataReceiver_000a192c;
  ecLog(0x10,1,"DEBUG","[ECCustomProtocolImp]:~ECCustomProtocolImp");
  return this;
}
