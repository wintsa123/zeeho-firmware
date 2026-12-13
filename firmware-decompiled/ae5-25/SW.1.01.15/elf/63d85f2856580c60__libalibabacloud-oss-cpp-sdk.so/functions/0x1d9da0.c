// 功能：功能未能确认；可见对 Url::Url 的调用。
// 名称：url
// 地址：0x1d9da0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::HttpRequest::url() const */

Url * AlibabaCloud::OSS::HttpRequest::url(void)

{
  Url *in_r0;
  int in_r1;

  Url::Url(in_r0,(Url *)(in_r1 + 0x28));
  return in_r0;
}
