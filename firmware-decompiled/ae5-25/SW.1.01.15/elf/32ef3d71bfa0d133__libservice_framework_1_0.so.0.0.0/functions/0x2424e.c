// 功能：功能未能确认；可见对 android::Parcel::write 的调用。
// 名称：write
// 地址：0x2424e
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::SerializationContentUtilBinder::write(void const*, unsigned int) */

undefined4 accessory::SerializationContentUtilBinder::write(void *param_1,uint param_2)

{
  android::Parcel::write(*(void **)((int)param_1 + 4),param_2);
  return 0;
}
