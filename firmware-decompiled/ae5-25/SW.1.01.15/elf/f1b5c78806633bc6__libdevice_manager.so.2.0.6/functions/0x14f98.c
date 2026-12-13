// 功能：析构 SPDeviceImpl 对象。
// 名称：~SPDeviceImpl
// 地址：0x14f98
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* sp_device::SPDeviceImpl::~SPDeviceImpl() */

SPDeviceImpl * __thiscall sp_device::SPDeviceImpl::~SPDeviceImpl(SPDeviceImpl *this)

{
  *(undefined ***)this = &PTR_path_00026e58;
  android::SortedVector<android::key_value_pair_t<android::String8,android::String8>>::~SortedVector
            ((SortedVector<android::key_value_pair_t<android::String8,android::String8>> *)
             (this + 0xc));
  android::String8::~String8((String8 *)(this + 8));
  android::String8::~String8((String8 *)(this + 4));
  return this;
}
