// 功能：SerializationContentUtilBinder：写入 Int32。
// 名称：writeInt32
// 地址：0x24242
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::SerializationContentUtilBinder::writeInt32(int) */

undefined4 accessory::SerializationContentUtilBinder::writeInt32(int param_1)

{
  android::Parcel::writeInt32(*(int *)(param_1 + 4));
  return 0;
}
