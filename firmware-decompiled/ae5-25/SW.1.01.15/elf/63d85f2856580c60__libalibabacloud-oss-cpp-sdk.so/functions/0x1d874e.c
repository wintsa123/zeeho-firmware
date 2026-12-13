// 功能：HttpClient：判断是否为 Enable。
// 名称：isEnable
// 地址：0x1d874e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::HttpClient::isEnable() */

bool __thiscall AlibabaCloud::OSS::HttpClient::isEnable(HttpClient *this)

{
  int iVar1;

  iVar1 = std::atomic<bool>::load((atomic<bool> *)(this + 4),5);
  return iVar1 == 0;
}
