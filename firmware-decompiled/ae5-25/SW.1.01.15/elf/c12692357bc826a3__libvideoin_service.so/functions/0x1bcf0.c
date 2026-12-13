// 功能：构造 BpVideoInCallback 对象。
// 名称：BpVideoInCallback
// 地址：0x1bcf0
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* BpVideoInCallback::BpVideoInCallback(android::sp<android::IBinder> const&) */

BpVideoInCallback * __thiscall
BpVideoInCallback::BpVideoInCallback(BpVideoInCallback *this,sp *param_1)

{
  undefined4 uVar1;
  int iVar2;

  android::BpInterface<videoin::IVideoInCallback>::BpInterface
            ((BpInterface<videoin::IVideoInCallback> *)this,param_1 + 4);
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 0x2c);
  return this;
}
