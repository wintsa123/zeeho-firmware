// 功能：返回车机指令向量载荷的 RTTI 类型信息。
// 名称：type
// 地址：0x50e8c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<std::vector<ECSDKFrameWork::ECCarCmd, std::allocator<ECSDKFrameWork::ECCarCmd>
   > >::type() const */

pointer_____offset_0x8___ *
ECVariant::Content<std::vector<ECSDKFrameWork::ECCarCmd,std::allocator<ECSDKFrameWork::ECCarCmd>>>::
type(void)

{
  return &std::vector<ECSDKFrameWork::ECCarCmd,std::allocator<ECSDKFrameWork::ECCarCmd>>::typeinfo;
}
