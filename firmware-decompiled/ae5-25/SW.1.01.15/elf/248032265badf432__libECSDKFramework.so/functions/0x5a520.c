// 功能：ECVariant 中 float 类型内容的 type() 实现，返回 float 的运行时类型信息。
// 名称：type
// 地址：0x5a520
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<float>::type() const */

pointer_____offset_0x8___ * ECVariant::Content<float>::type(void)

{
  return &float::typeinfo;
}
