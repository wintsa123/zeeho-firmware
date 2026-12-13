// 功能：功能未能确认；可见对 shared_ptr、PutObjectRequest 的调用。
// 名称：FUN_001addf2
// 地址：0x1addf2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001addf2(int param_1)

{
  std::shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const>::~shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const> *)(param_1 + 0xdc));
  FUN_0017c240(param_1 + 0xcc);
  AlibabaCloud::OSS::PutObjectRequest::~PutObjectRequest((PutObjectRequest *)(param_1 + 4));
  return param_1;
}
