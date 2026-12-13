// 功能：功能未能确认；可见对 shared_ptr、Error 的调用。
// 名称：FUN_0019280c
// 地址：0x19280c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_0019280c(int param_1)

{
  std::shared_ptr<AlibabaCloud::OSS::HttpResponse>::~shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::HttpResponse> *)(param_1 + 0x50));
  AlibabaCloud::OSS::Error::~Error((Error *)(param_1 + 4));
  return param_1;
}
