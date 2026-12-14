// 功能：返回 ECVariant 中 std::string 载荷的 RTTI 类型信息。
// 名称：type
// 地址：0x4a4ac
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<std::__cxx11::string >::type() const */

pointer_____offset_0x8___ * ECVariant::Content<std::__cxx11::string>::type(void)

{
  return &std::__cxx11::string::typeinfo;
}
