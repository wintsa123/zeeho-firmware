// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::MultipartUpload*>。
// 名称：FUN_0019a74a
// 地址：0x19a74a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0019a74a(MultipartUpload *param_1,MultipartUpload *param_2)

{
  std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::MultipartUpload*>(param_1,param_2);
  return;
}
