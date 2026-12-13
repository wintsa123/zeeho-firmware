// 功能：构造 BpFilePlayer 对象。
// 名称：BpFilePlayer
// 地址：0x2a8c0
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* BpFilePlayer::BpFilePlayer(android::sp<android::IBinder> const&) */

BpFilePlayer * __thiscall BpFilePlayer::BpFilePlayer(BpFilePlayer *this,sp *param_1)

{
  undefined4 uVar1;
  int iVar2;

  android::BpInterface<spfileplayer::IFilePlayer>::BpInterface
            ((BpInterface<spfileplayer::IFilePlayer> *)this,param_1 + 4);
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 0x2c);
  this[0x20] = (BpFilePlayer)0x0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  return this;
}
