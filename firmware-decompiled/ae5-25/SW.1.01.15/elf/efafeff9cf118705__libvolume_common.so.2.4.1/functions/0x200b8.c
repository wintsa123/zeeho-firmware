// 功能：构造 Volume 对象。
// 名称：Volume
// 地址：0x200b8
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001ff1a) */
/* WARNING: Removing unreachable block (ram,0x0001fefa) */
/* WARNING: Removing unreachable block (ram,0x0001ff02) */
/* volume::Volume::Volume() */

Volume * __thiscall volume::Volume::Volume(Volume *this)

{
  VolumeMbr *this_00;

  android::RefBase::RefBase((RefBase *)(this + 0x38));
  *(undefined ***)this = &PTR___cxa_pure_virtual_00033da8;
  *(undefined **)(this + 0x38) = &DAT_00033df0;
  *(undefined4 *)this = 0x33e38;
  *(undefined4 *)(this + 0x38) = 0x33e80;
  android::String8::String8((String8 *)(this + 4),"unknown");
  android::String8::String8((String8 *)(this + 8),"unknown");
  android::String8::String8((String8 *)(this + 0xc),"unknown");
  android::String8::String8((String8 *)(this + 0x10),"vfat");
  android::String8::String8((String8 *)(this + 0x14),"unknown");
  android::String8::String8((String8 *)(this + 0x18),"unknown");
  android::String8::String8((String8 *)(this + 0x1c),"unknown");
  android::String8::String8((String8 *)(this + 0x20),"unknown");
  *(undefined4 *)(this + 0x24) = 0;
  android::String8::String8((String8 *)(this + 0x28),"unknown");
  android::String8::String8((String8 *)(this + 0x2c),"unknown");
  android::String8::String8((String8 *)(this + 0x30),"unknown");
  this[0x34] = (Volume)0x0;
  this_00 = operator_new(0x24);
  VolumeMbr::VolumeMbr(this_00);
  android::sp<volume::VolumeMbr>::operator=((sp<volume::VolumeMbr> *)(this + 0x24),this_00);
  return this;
}
