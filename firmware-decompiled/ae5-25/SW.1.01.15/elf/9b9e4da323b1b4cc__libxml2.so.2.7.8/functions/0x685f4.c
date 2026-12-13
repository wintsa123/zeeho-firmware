// 功能：将调用转交给 xmlNanoHTTPMethodRedir，不传入参数。
// 名称：xmlNanoHTTPMethod
// 地址：0x685f4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlNanoHTTPMethod(void)

{
  xmlNanoHTTPMethodRedir();
  return;
}
