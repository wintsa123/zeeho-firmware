// 功能：构造 ECLoop 对象。
// 名称：ECLoop
// 地址：0x185b98
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECLoop::ECLoop() */

ECLoop * __thiscall CarbitECSDK::ECLoop::ECLoop(ECLoop *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  this[0x14] = (ECLoop)0x0;
  *(undefined ***)this = &PTR_loopEvent_003229fc;
  *(ECLoop **)(this + 0xc) = this + 0x14;
  std::__cxx11::string::_M_replace((string *)(this + 0xc),0,0,"[ECLoop]",8);
  return this;
}
