// 功能：将调用转交给 detach。
// 名称：detach
// 地址：0x1ef90
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* virtual thunk to volume::VolumeManagerNotifierProxy::detach(android::sp<volume::VolumeItf>
   const&) */

void __thiscall
volume::VolumeManagerNotifierProxy::detach(VolumeManagerNotifierProxy *this,sp *param_1)

{
  detach((sp *)(this + *(int *)(*(int *)this + -0x14)));
  return;
}
