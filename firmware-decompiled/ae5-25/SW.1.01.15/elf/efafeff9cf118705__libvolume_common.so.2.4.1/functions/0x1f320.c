// 功能：功能未能确认；可见对 android::Parcel::readString8、Volume::Volume 的调用。
// 名称：deserializeVolume
// 地址：0x1f320
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::deserializeVolume(android::Parcel const&) */

Parcel * volume::deserializeVolume(Parcel *param_1)

{
  Volume *this;
  String8 aSStack_50 [4];
  String8 aSStack_4c [4];
  String8 aSStack_48 [4];
  String8 aSStack_44 [4];
  String8 aSStack_40 [4];
  String8 aSStack_3c [4];
  String8 aSStack_38 [4];
  String8 aSStack_34 [4];
  String8 aSStack_30 [4];
  Volume *local_2c [2];

  android::Parcel::readString8();
  android::Parcel::readString8();
  android::Parcel::readString8();
  android::Parcel::readString8();
  android::Parcel::readString8();
  android::Parcel::readString8();
  android::Parcel::readString8();
  android::Parcel::readString8();
  android::Parcel::readString8();
  this = operator_new(0x40);
  Volume::Volume(this,aSStack_50,aSStack_4c,aSStack_48,aSStack_44,aSStack_40,aSStack_3c,aSStack_38,
                 aSStack_34,aSStack_30);
  local_2c[0] = this;
  android::RefBase::incStrong(this + *(int *)(*(int *)this + -0xc));
  *(Volume **)param_1 = local_2c[0];
  if (local_2c[0] != (Volume *)0x0) {
    android::RefBase::incStrong(local_2c[0] + *(int *)(*(int *)local_2c[0] + -0xc));
  }
  android::sp<volume::Volume>::~sp((sp<volume::Volume> *)local_2c);
  android::String8::~String8(aSStack_30);
  android::String8::~String8(aSStack_34);
  android::String8::~String8(aSStack_38);
  android::String8::~String8(aSStack_3c);
  android::String8::~String8(aSStack_40);
  android::String8::~String8(aSStack_44);
  android::String8::~String8(aSStack_48);
  android::String8::~String8(aSStack_4c);
  android::String8::~String8(aSStack_50);
  return param_1;
}
