// 功能：功能未能确认；可见对 AlibabaCloud::OSS::GetObjectRequest::GetObjectRequest、shared_ptr 的调用。
// 名称：FUN_0017173e
// 地址：0x17173e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0017173e(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  AlibabaCloud::OSS::GetObjectRequest::GetObjectRequest
            ((GetObjectRequest *)(param_1 + 2),(GetObjectRequest *)(param_2 + 2));
  FUN_0017d86e(param_1 + 0x54,param_2 + 0x54);
  std::shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const>::shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const> *)(param_1 + 0x58),
             (shared_ptr *)(param_2 + 0x58));
  return param_1;
}
