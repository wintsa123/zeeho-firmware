// 功能：构造 BpInterface 对象。
// 名称：BpInterface
// 地址：0x34118
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<spdiscplayer::IDiscPlayer>::BpInterface(android::sp<android::IBinder>
   const&) */

sp * android::BpInterface<spdiscplayer::IDiscPlayer>::BpInterface(sp *param_1)

{
  spdiscplayer::IDiscPlayer::IDiscPlayer((IDiscPlayer *)param_1);
  android::BpRefBase::BpRefBase((BpRefBase *)(param_1 + 4),(sp *)&DAT_0004e4fc);
  *(undefined4 *)param_1 = 0x4e518;
  *(undefined4 *)(param_1 + 0x14) = 0x4e89c;
  *(undefined4 *)(param_1 + 4) = 0x4e86c;
  return param_1;
}
