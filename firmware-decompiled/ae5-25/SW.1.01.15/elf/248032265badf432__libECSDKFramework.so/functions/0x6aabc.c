// 功能：ECVariant 中触摸事件数据类型的 type() 实现，返回该类型运行时信息。
// 名称：type
// 地址：0x6aabc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<ECSDKFrameWork::ECTouchEventData>::type() const */

pointer_____offset_0x8___ * ECVariant::Content<ECSDKFrameWork::ECTouchEventData>::type(void)

{
  return &ECSDKFrameWork::ECTouchEventData::typeinfo;
}
