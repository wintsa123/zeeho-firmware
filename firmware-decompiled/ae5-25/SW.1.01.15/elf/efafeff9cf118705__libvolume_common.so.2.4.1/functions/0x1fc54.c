// 功能：析构 Volume 对象。
// 名称：~Volume
// 地址：0x1fc54
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001fc40) */
/* WARNING: Removing unreachable block (ram,0x0001fc2e) */
/* WARNING: Removing unreachable block (ram,0x0001fc36) */
/* WARNING: Removing unreachable block (ram,0x0001fc22) */
/* volume::Volume::~Volume() */

Volume * __thiscall volume::Volume::~Volume(Volume *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  android::String8::~String8((String8 *)(this + 0x30));
  android::String8::~String8((String8 *)(this + 0x2c));
  android::String8::~String8((String8 *)(this + 0x28));
  android::sp<volume::VolumeMbr>::~sp((sp<volume::VolumeMbr> *)(this + 0x24));
  android::String8::~String8((String8 *)(this + 0x20));
  android::String8::~String8((String8 *)(this + 0x1c));
  android::String8::~String8((String8 *)(this + 0x18));
  android::String8::~String8((String8 *)(this + 0x14));
  android::String8::~String8((String8 *)(this + 0x10));
  android::String8::~String8((String8 *)(this + 0xc));
  android::String8::~String8((String8 *)(this + 8));
  android::String8::~String8((String8 *)(this + 4));
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  return this;
}
