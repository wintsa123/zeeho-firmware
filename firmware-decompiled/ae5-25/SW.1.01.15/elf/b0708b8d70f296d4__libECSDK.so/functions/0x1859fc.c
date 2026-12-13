// 功能：析构 ECLoop 对象。
// 名称：~ECLoop
// 地址：0x1859fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECLoop::~ECLoop() */

ECLoop * __thiscall CarbitECSDK::ECLoop::~ECLoop(ECLoop *this)

{
  *(undefined ***)this = &PTR_loopEvent_003229fc;
  ecLog(1,1,"DEBUG","%s destroying",*(undefined4 *)(this + 0xc));
  if (*(ECLoop **)(this + 0xc) != this + 0x14) {
    operator_delete(*(ECLoop **)(this + 0xc));
  }
  return this;
}
