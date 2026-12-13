// 功能：ECSDKMirrorManagerImpl：设置 VideoIndo。
// 名称：setVideoIndo
// 地址：0x632a0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKMirrorManagerImpl::setVideoIndo(CarbitECSDK::ECVideoInfo const&) */

void __thiscall
ECSDKFrameWork::ECSDKMirrorManagerImpl::setVideoIndo
          (ECSDKMirrorManagerImpl *this,ECVideoInfo *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = *(undefined4 *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x84) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x88) = uVar1;
  *(undefined4 *)(this + 0x8c) = uVar2;
  *(undefined4 *)(this + 0x90) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(this + 0x94) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x98) = uVar1;
  *(undefined4 *)(this + 0x9c) = uVar2;
  *(undefined4 *)(this + 0xa0) = uVar3;
  *(undefined4 *)(this + 0xa4) = *(undefined4 *)(param_1 + 0x20);
  return;
}
