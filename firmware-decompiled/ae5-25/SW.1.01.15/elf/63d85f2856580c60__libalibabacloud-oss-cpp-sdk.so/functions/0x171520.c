// 功能：功能未能确认；可见对 AlibabaCloud::OSS::ListObjectsRequest::ListObjectsRequest、shared_ptr 的调用。
// 名称：FUN_00171520
// 地址：0x171520
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00171520(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  AlibabaCloud::OSS::ListObjectsRequest::ListObjectsRequest
            ((ListObjectsRequest *)(param_1 + 1),(ListObjectsRequest *)(param_2 + 1));
  FUN_0017d68c(param_1 + 0x3d,param_2 + 0x3d);
  std::shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const>::shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const> *)(param_1 + 0x41),
             (shared_ptr *)(param_2 + 0x41));
  return param_1;
}
