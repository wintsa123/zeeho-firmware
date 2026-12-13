// 功能：析构 VolumeMbr 对象。
// 名称：~VolumeMbr
// 地址：0x1f734
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001f6dc) */
/* WARNING: Removing unreachable block (ram,0x0001f6e2) */
/* volume::VolumeMbr::~VolumeMbr() */

VolumeMbr * __thiscall volume::VolumeMbr::~VolumeMbr(VolumeMbr *this)

{
  *(undefined4 *)this = 0x33ea4;
  *(undefined4 *)(this + 0x1c) = 0x33ec8;
  android::String8::~String8((String8 *)(this + 0x10));
  android::String8::~String8((String8 *)(this + 0xc));
  android::String8::~String8((String8 *)(this + 8));
  android::String8::~String8((String8 *)(this + 4));
  android::RefBase::~RefBase((RefBase *)(this + 0x1c));
  return this;
}
