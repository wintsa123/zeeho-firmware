// 功能：读取并返回 this 偏移 0x24 处的字段。
// 名称：method
// 地址：0x1d9d4e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::HttpRequest::method() const */

undefined4 __thiscall AlibabaCloud::OSS::HttpRequest::method(HttpRequest *this)

{
  return *(undefined4 *)(this + 0x24);
}
