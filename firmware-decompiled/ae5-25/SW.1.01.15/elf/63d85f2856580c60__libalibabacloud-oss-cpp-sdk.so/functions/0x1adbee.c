// 功能：功能未能确认；可见对 shared_ptr、GetObjectRequest 的调用。
// 名称：FUN_001adbee
// 地址：0x1adbee
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001adbee(int param_1)

{
  std::shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const>::~shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const> *)(param_1 + 0x160));
  FUN_0017c178(param_1 + 0x150);
  AlibabaCloud::OSS::GetObjectRequest::~GetObjectRequest((GetObjectRequest *)(param_1 + 8));
  return param_1;
}
