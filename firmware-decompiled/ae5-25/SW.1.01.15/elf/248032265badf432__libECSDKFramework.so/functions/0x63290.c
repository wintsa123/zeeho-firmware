// 功能：ECSDKMirrorManagerImpl：设置 MirrorDataStatus。
// 名称：setMirrorDataStatus
// 地址：0x63290
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKMirrorManagerImpl::setMirrorDataStatus(bool) */

void __thiscall
ECSDKFrameWork::ECSDKMirrorManagerImpl::setMirrorDataStatus
          (ECSDKMirrorManagerImpl *this,bool param_1)

{
  this[0x80] = (ECSDKMirrorManagerImpl)param_1;
  return;
}
