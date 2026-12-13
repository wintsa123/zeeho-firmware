// 功能：构造 VolumeMbr 对象。
// 名称：VolumeMbr
// 地址：0x1f6c8
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001f5ea) */
/* WARNING: Removing unreachable block (ram,0x0001f57a) */
/* volume::VolumeMbr::VolumeMbr() */

VolumeMbr * __thiscall volume::VolumeMbr::VolumeMbr(VolumeMbr *this)

{
  android::RefBase::RefBase((RefBase *)(this + 0x1c));
  *(undefined4 *)this = 0x33ea4;
  *(undefined4 *)(this + 0x1c) = 0x33ec8;
  android::String8::String8((String8 *)(this + 4),"unknown");
  android::String8::String8((String8 *)(this + 8),"unknown");
  android::String8::String8((String8 *)(this + 0xc),"unknown");
  android::String8::String8((String8 *)(this + 0x10),"unknown");
  *(undefined4 *)(this + 0x14) = 0;
  this[0x18] = (VolumeMbr)0x0;
  return this;
}
