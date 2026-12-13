// 功能：构造 SPVolumeImpl 对象。
// 名称：SPVolumeImpl
// 地址：0x13698
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* sp_volume::SPVolumeImpl::SPVolumeImpl(android::sp<volume::VolumeItf> const&) */

SPVolumeImpl * __thiscall sp_volume::SPVolumeImpl::SPVolumeImpl(SPVolumeImpl *this,sp *param_1)

{
  *(undefined ***)this = &PTR_getUuid_00024e4c;
  android::String8::String8((String8 *)(this + 4));
  android::String8::String8((String8 *)(this + 8));
  android::String8::String8((String8 *)(this + 0xc));
  android::String8::String8((String8 *)(this + 0x10));
  android::String8::String8((String8 *)(this + 0x14));
  android::String8::String8((String8 *)(this + 0x18));
  android::String8::String8((String8 *)(this + 0x1c));
  android::String8::String8((String8 *)(this + 0x20));
  android::String8::String8((String8 *)(this + 0x24));
  (**(code **)(**(int **)param_1 + 4))();
  android::String8::setTo((String8 *)(this + 4));
  (**(code **)(**(int **)param_1 + 8))();
  android::String8::setTo((String8 *)(this + 8));
  (**(code **)(**(int **)param_1 + 0xc))();
  android::String8::setTo((String8 *)(this + 0xc));
  (**(code **)(**(int **)param_1 + 0x10))();
  android::String8::setTo((String8 *)(this + 0x10));
  (**(code **)(**(int **)param_1 + 0x14))();
  android::String8::setTo((String8 *)(this + 0x14));
  (**(code **)**(undefined4 **)param_1)();
  android::String8::setTo((String8 *)(this + 0x18));
  (**(code **)(**(int **)param_1 + 0x18))();
  android::String8::setTo((String8 *)(this + 0x1c));
  (**(code **)(**(int **)param_1 + 0x1c))();
  android::String8::setTo((String8 *)(this + 0x20));
  (**(code **)(**(int **)param_1 + 0x20))();
  android::String8::setTo((String8 *)(this + 0x24));
  return this;
}
