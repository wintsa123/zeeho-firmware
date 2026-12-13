// 功能：VolumeMbr：写入 ToContent。
// 名称：writeToContent
// 地址：0x1f77c
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::VolumeMbr::writeToContent(void const*) */

void __thiscall volume::VolumeMbr::writeToContent(VolumeMbr *this,void *param_1)

{
  android::Parcel::writeString8(param_1);
  android::Parcel::writeString8(param_1);
  android::Parcel::writeString8(param_1);
  android::Parcel::writeString8(param_1);
  android::Parcel::writeInt32((int)param_1);
  return;
}
