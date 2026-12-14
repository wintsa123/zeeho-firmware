// 功能：实现 serializeVolume：转换、编码或序列化数据；调用 volume::serializeVolume、android::Parcel::writeString8，读写参数对象字段，返回处理结果。
// 名称：serializeVolume
// 地址：0x1f26c
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::serializeVolume(android::Parcel&, android::sp<volume::VolumeItf> const&) */

void volume::serializeVolume(Parcel *param_1,sp *param_2)

{
  (**(code **)**(undefined4 **)param_2)();
  android::Parcel::writeString8((String8 *)param_1);
  (**(code **)(**(int **)param_2 + 4))();
  android::Parcel::writeString8((String8 *)param_1);
  (**(code **)(**(int **)param_2 + 8))();
  android::Parcel::writeString8((String8 *)param_1);
  (**(code **)(**(int **)param_2 + 0xc))();
  android::Parcel::writeString8((String8 *)param_1);
  (**(code **)(**(int **)param_2 + 0x10))();
  android::Parcel::writeString8((String8 *)param_1);
  (**(code **)(**(int **)param_2 + 0x14))();
  android::Parcel::writeString8((String8 *)param_1);
  (**(code **)(**(int **)param_2 + 0x18))();
  android::Parcel::writeString8((String8 *)param_1);
  (**(code **)(**(int **)param_2 + 0x1c))();
  android::Parcel::writeString8((String8 *)param_1);
  (**(code **)(**(int **)param_2 + 0x20))();
  android::Parcel::writeString8((String8 *)param_1);
  return;
}
