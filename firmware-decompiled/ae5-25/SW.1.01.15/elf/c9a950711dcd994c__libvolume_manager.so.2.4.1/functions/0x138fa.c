// 功能：将调用转交给 detach。
// 名称：detach
// 地址：0x138fa
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_volume::SPVolumeManagerCallbackWapper::detach(android::sp<volume::VolumeItf>
   const&) */

void __thiscall
sp_volume::SPVolumeManagerCallbackWapper::detach(SPVolumeManagerCallbackWapper *this,sp *param_1)

{
  detach(this + *(int *)(*(int *)this + -0x14),param_1);
  return;
}
