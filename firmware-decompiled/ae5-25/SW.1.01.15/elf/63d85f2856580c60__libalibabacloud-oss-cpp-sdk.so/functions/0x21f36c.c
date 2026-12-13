// 功能：功能未能确认。
// 名称：FUN_0021f36c
// 地址：0x21f36c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0021f36c(Outcome *param_1,Outcome *param_2)

{
  std::_Destroy_aux<false>::
  __destroy<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::GetObjectResult>*>
            (param_1,param_2);
  return;
}
