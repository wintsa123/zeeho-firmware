// 功能：构造 BpVolumeManager 对象。
// 名称：BpVolumeManager
// 地址：0x1cfac
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::BpVolumeManager::BpVolumeManager(android::sp<android::IBinder> const&) */

BpVolumeManager * __thiscall
volume::BpVolumeManager::BpVolumeManager(BpVolumeManager *this,sp *param_1)

{
  undefined4 uVar1;
  int iVar2;

  android::BpInterface<volume::IVolumeManager>::BpInterface
            ((BpInterface<volume::IVolumeManager> *)this,param_1 + 4);
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 0x2c);
  return this;
}
