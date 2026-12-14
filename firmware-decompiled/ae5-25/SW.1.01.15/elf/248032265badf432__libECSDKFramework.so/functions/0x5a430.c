// 功能：返回传感器错误载荷的 RTTI 类型信息。
// 名称：type
// 地址：0x5a430
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<ECSDKFrameWork::ECSensorError>::type() const */

pointer_____offset_0x8___ * ECVariant::Content<ECSDKFrameWork::ECSensorError>::type(void)

{
  return &ECSDKFrameWork::ECSensorError::typeinfo;
}
