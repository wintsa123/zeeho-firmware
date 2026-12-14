// 功能：实现 enable：初始化、分配或创建对象并建立所需关联；调用 AlibabaCloud::OSS::HttpClient::enable，返回处理结果。
// 名称：enable
// 地址：0x1d879c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::HttpClient::enable() */

void __thiscall AlibabaCloud::OSS::HttpClient::enable(HttpClient *this)

{
  std::atomic<bool>::operator=((atomic<bool> *)(this + 4),false);
  return;
}
