// 功能：构造 Device 对象。
// 名称：Device
// 地址：0x2062c
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::Device::Device() */

Device * __thiscall device::Device::Device(Device *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  iVar2 = *in_r1;
  iVar1 = in_r1[1];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0x2c)) = iVar1;
  *(int *)(this + *(int *)(*(int *)this + -0xc)) = in_r1[2];
  android::String8::String8((String8 *)(this + 4));
  android::String8::String8((String8 *)(this + 8));
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0xc),8,0);
  *(undefined ***)(this + 0xc) = &PTR__SortedVector_00033da8;
  return this;
}
