// 功能：构造 ECSDKFrameContext 对象。
// 名称：ECSDKFrameContext
// 地址：0x5b6cc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKFrameContext::ECSDKFrameContext() */

ECSDKFrameContext * __thiscall
ECSDKFrameWork::ECSDKFrameContext::ECSDKFrameContext(ECSDKFrameContext *this)

{
  *(undefined ***)this = &PTR__ECSDKFrameContext_000a2230;
  *(undefined4 *)(this + 4) = 0;
  ECMutex::ECMutex((ECMutex *)(this + 8));
  *(undefined4 *)(this + 0x28) = 0;
  ECMutex::ECMutex((ECMutex *)(this + 0x2c));
  *(undefined4 *)(this + 0x4c) = 0;
  ECMutex::ECMutex((ECMutex *)(this + 0x50));
  *(undefined4 *)(this + 0x70) = 0;
  ECMutex::ECMutex((ECMutex *)(this + 0x74));
  *(undefined4 *)(this + 0x94) = 0;
  ECMutex::ECMutex((ECMutex *)(this + 0x98));
  *(undefined4 *)(this + 0xb8) = 0;
  ECMutex::ECMutex((ECMutex *)(this + 0xbc));
  *(undefined4 *)(this + 0xdc) = 0;
  ECMutex::ECMutex((ECMutex *)(this + 0xe0));
  *(undefined4 *)(this + 0x100) = 0;
  ECMutex::ECMutex((ECMutex *)(this + 0x104));
  *(undefined4 *)(this + 0x124) = 0;
  ECMutex::ECMutex((ECMutex *)(this + 0x128));
  *(ECSDKFrameContext **)(this + 0x27a0) = this + 0x27b8;
  *(ECSDKFrameContext **)(this + 0x2788) = this + 0x2790;
  this[0x2784] = (ECSDKFrameContext)0x0;
  *(undefined4 *)(this + 0x278c) = 0;
  this[0x2790] = (ECSDKFrameContext)0x0;
  *(undefined4 *)(this + 0x27a4) = 1;
  *(undefined4 *)(this + 0x27a8) = 0;
  *(undefined4 *)(this + 0x27ac) = 0;
  *(undefined4 *)(this + 0x27b4) = 0;
  *(undefined4 *)(this + 0x27b0) = 0x3f800000;
  *(undefined4 *)(this + 0x27b8) = 0;
  *(undefined4 *)(this + 0x27bc) = 0;
  *(undefined4 *)(this + 0x27c0) = 0;
  *(undefined4 *)(this + 0x27c4) = 0;
  *(undefined4 *)(this + 0x27c8) = 0;
  *(undefined4 *)(this + 0x27cc) = 0;
  *(undefined4 *)(this + 0x27d0) = 0;
  return this;
}
