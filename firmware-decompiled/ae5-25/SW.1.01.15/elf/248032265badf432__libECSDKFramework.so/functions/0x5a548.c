// 功能：ECVariant 中罗盘方位类型内容的 type() 实现，返回该类型的运行时类型信息。
// 名称：type
// 地址：0x5a548
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<ECSDKFrameWork::ECCompassBearing>::type() const */

pointer_____offset_0x8___ * ECVariant::Content<ECSDKFrameWork::ECCompassBearing>::type(void)

{
  return &ECSDKFrameWork::ECCompassBearing::typeinfo;
}
