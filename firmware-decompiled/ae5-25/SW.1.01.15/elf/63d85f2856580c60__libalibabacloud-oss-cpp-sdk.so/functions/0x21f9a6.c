// 功能：功能未能确认；函数体调用了 FUN_0021fcbe、FUN_0021fcd4。
// 名称：__destroy<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::GetObjectResult>*>
// 地址：0x21f9a6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::GetObjectResult>*>(AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::GetObjectResult>*, AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::GetObjectResult>*) */

void std::_Destroy_aux<false>::
     __destroy<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::GetObjectResult>*>
               (Outcome *param_1,Outcome *param_2)

{
  undefined4 uVar1;
  Outcome *local_c;

  local_c = param_1;
  while( true ) {
    if (local_c == param_2) break;
    uVar1 = FUN_0021fcbe(local_c);
    FUN_0021fcd4(uVar1);
    local_c = local_c + 0x104;
  }
  return;
}
