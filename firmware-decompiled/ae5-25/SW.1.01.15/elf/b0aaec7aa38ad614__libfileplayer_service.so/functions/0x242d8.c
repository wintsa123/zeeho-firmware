// 功能：构造 BpInterface 对象。
// 名称：BpInterface
// 地址：0x242d8
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<spfileplayer::IFilePlayerCallback>::BpInterface(android::sp<android::IBinder>
   const&) */

sp * android::BpInterface<spfileplayer::IFilePlayerCallback>::BpInterface(sp *param_1)

{
  spfileplayer::IFilePlayerCallback::IFilePlayerCallback((IFilePlayerCallback *)param_1);
  android::BpRefBase::BpRefBase((BpRefBase *)(param_1 + 4),(sp *)&DAT_00041b84);
  *(undefined4 *)param_1 = 0x41ba0;
  *(undefined4 *)(param_1 + 0x14) = 0x41c04;
  *(undefined4 *)(param_1 + 4) = 0x41bd4;
  return param_1;
}
