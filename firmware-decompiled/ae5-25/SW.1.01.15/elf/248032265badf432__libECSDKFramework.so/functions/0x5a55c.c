// 功能：ECVariant 中车辆位置类型内容的 type() 实现，返回该类型的运行时类型信息。
// 名称：type
// 地址：0x5a55c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<ECSDKFrameWork::ECVehicleLocation>::type() const */

pointer_____offset_0x8___ * ECVariant::Content<ECSDKFrameWork::ECVehicleLocation>::type(void)

{
  return &ECSDKFrameWork::ECVehicleLocation::typeinfo;
}
