// 功能：构造 BpInterface 对象。
// 名称：BpInterface
// 地址：0x1bd10
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<videoin::IVideoInCallback>::BpInterface(android::sp<android::IBinder>
   const&) */

sp * android::BpInterface<videoin::IVideoInCallback>::BpInterface(sp *param_1)

{
  videoin::IVideoInCallback::IVideoInCallback((IVideoInCallback *)param_1);
  android::BpRefBase::BpRefBase((BpRefBase *)(param_1 + 4),(sp *)&PTR_DAT_0002fdd0);
  *(undefined4 *)param_1 = 0x2fdec;
  *(undefined4 *)(param_1 + 0x14) = 0x2fe40;
  *(undefined4 *)(param_1 + 4) = 0x2fe10;
  return param_1;
}
