// 功能：构造 BpInterface 对象。
// 名称：BpInterface
// 地址：0x2a8ec
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<spfileplayer::IFilePlayer>::BpInterface(android::sp<android::IBinder>
   const&) */

sp * android::BpInterface<spfileplayer::IFilePlayer>::BpInterface(sp *param_1)

{
  spfileplayer::IFilePlayer::IFilePlayer((IFilePlayer *)param_1);
  android::BpRefBase::BpRefBase((BpRefBase *)(param_1 + 4),(sp *)&DAT_000425dc);
  *(undefined4 *)param_1 = 0x425f8;
  *(undefined4 *)(param_1 + 0x14) = 0x42834;
  *(undefined4 *)(param_1 + 4) = 0x42804;
  return param_1;
}
