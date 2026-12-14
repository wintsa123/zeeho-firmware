// 功能：返回陀螺仪状态载荷的 RTTI 类型信息。
// 名称：type
// 地址：0x5a458
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<ECSDKFrameWork::ECGyroscopeStatus>::type() const */

pointer_____offset_0x8___ * ECVariant::Content<ECSDKFrameWork::ECGyroscopeStatus>::type(void)

{
  return &ECSDKFrameWork::ECGyroscopeStatus::typeinfo;
}
