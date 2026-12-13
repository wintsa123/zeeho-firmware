// 功能：功能未能确认。
// 名称：FUN_00218a4e
// 地址：0x218a4e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00218a4e(Outcome *param_1,Outcome *param_2)

{
  std::_Destroy_aux<false>::
  __destroy<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>*>
            (param_1,param_2);
  return;
}
