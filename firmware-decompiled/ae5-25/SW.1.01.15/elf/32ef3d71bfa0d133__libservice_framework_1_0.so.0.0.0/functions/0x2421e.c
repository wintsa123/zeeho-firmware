// 功能：SerializationContentUtilBinder：写入 Double。
// 名称：writeDouble
// 地址：0x2421e
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::SerializationContentUtilBinder::writeDouble(double) */

undefined4 accessory::SerializationContentUtilBinder::writeDouble(double param_1)

{
  android::Parcel::writeDouble(param_1);
  return 0;
}
