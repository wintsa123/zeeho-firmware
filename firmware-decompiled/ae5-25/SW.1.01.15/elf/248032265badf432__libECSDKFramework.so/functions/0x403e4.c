// 功能：功能未能确认；可见对 ECUtil::getTickCount、ecLog 的调用。
// 名称：waitDelayTime
// 地址：0x403e4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECAudioDelay::waitDelayTime() */

void __thiscall ECSDKFrameWork::ECAudioDelay::waitDelayTime(ECAudioDelay *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = ECUtil::getTickCount();
  iVar2 = *(int *)(this + 4);
  *(undefined4 *)(this + 4) = 0;
  if (this[0x10] != (ECAudioDelay)0x0) {
    iVar1 = (iVar2 + *(int *)(this + 8)) - iVar1;
    if (iVar1 < 1) {
      ecLog(0x10,1,"DEBUG","[ECAudioDelay]:waitDelayTime type:%u, delay time = %d, no need to delay"
            ,*(undefined4 *)this,iVar1);
      return;
    }
    uVar3 = (uint)(byte)this[0x11];
    iVar2 = iVar1;
    ecLog(0x10,1,"DEBUG",
          "[ECAudioDelay]:waitDelayTime type:%u need to delay time = %d, mIsInterrupt = %d",
          *(undefined4 *)this,iVar1,uVar3);
    if (this[0x11] == (ECAudioDelay)0x0) {
      usleep((iVar1 + *(int *)(this + 0x14)) * 1000);
    }
    ecLog(0x10,1,"DEBUG","[ECAudioDelay]:waitDelayTime end type:%u ",*(undefined4 *)this,iVar2,uVar3
         );
  }
  return;
}
