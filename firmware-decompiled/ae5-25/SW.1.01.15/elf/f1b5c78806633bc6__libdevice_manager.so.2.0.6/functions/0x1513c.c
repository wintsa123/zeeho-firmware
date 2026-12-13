// 功能：构造 SPDeviceImpl 对象。
// 名称：SPDeviceImpl
// 地址：0x1513c
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* sp_device::SPDeviceImpl::SPDeviceImpl(android::sp<device::DeviceItf> const&) */

SPDeviceImpl * __thiscall sp_device::SPDeviceImpl::SPDeviceImpl(SPDeviceImpl *this,sp *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  String8 *pSVar3;
  String8 *pSVar4;
  int iVar5;
  String8 aSStack_30 [4];
  String8 aSStack_2c [8];

  *(undefined ***)this = &PTR_path_00026e58;
  android::String8::String8((String8 *)(this + 4));
  android::String8::String8((String8 *)(this + 8));
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0xc),8,0);
  puVar1 = *(undefined4 **)param_1;
  *(undefined ***)(this + 0xc) = &PTR__SortedVector_00026db4;
  (**(code **)*puVar1)();
  android::String8::setTo((String8 *)(this + 4));
  (**(code **)(**(int **)param_1 + 4))();
  android::String8::setTo((String8 *)(this + 8));
  iVar2 = (**(code **)(**(int **)param_1 + 0xc))();
  for (iVar5 = 0; iVar5 != iVar2; iVar5 = iVar5 + 1) {
    pSVar3 = (String8 *)(**(code **)(**(int **)param_1 + 0x10))(*(int **)param_1,iVar5);
    pSVar4 = (String8 *)(**(code **)(**(int **)param_1 + 0x14))(*(int **)param_1,iVar5);
    android::String8::String8(aSStack_30,pSVar3);
    android::String8::String8(aSStack_2c,pSVar4);
    android::SortedVectorImpl::add((SortedVectorImpl *)(this + 0xc));
    android::key_value_pair_t<android::String8,android::String8>::~key_value_pair_t
              ((key_value_pair_t<android::String8,android::String8> *)aSStack_30);
  }
  return this;
}
