// 功能：功能未能确认；可见对 shared_ptr、ListObjectsRequest 的调用。
// 名称：FUN_0017149c
// 地址：0x17149c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_0017149c(int param_1)

{
  std::shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const>::~shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const> *)(param_1 + 0x104));
  FUN_0017bf40(param_1 + 0xf4);
  AlibabaCloud::OSS::ListObjectsRequest::~ListObjectsRequest((ListObjectsRequest *)(param_1 + 4));
  return param_1;
}
