// 功能：内部函数：作为内部辅助例程执行数据处理；调用 shared_ptr、FUN_0017c178、AlibabaCloud::OSS::GetObjectRequest::~GetObjectRequest，读写参数对象字段，返回处理结果。
// 名称：FUN_001716b4
// 地址：0x1716b4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001716b4(int param_1)

{
  std::shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const>::~shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const> *)(param_1 + 0x160));
  FUN_0017c178(param_1 + 0x150);
  AlibabaCloud::OSS::GetObjectRequest::~GetObjectRequest((GetObjectRequest *)(param_1 + 8));
  return param_1;
}
