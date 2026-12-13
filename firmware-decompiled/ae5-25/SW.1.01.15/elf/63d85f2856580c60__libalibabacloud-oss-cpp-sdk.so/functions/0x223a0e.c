// 功能：功能未能确认。
// 名称：FUN_00223a0e
// 地址：0x223a0e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00223a0e(Outcome *param_1,Outcome *param_2)

{
  std::_Destroy_aux<false>::
  __destroy<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::PutObjectResult>*>
            (param_1,param_2);
  return;
}
