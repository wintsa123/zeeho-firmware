// 功能：功能未能确认；函数体调用了 FUN_00223d4e、FUN_00223ea0。
// 名称：__uninit_copy<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::PutObjectResult>const*,AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::PutObjectResult>*>
// 地址：0x223e60
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError, AlibabaCloud::OSS::PutObjectResult>*
   std::__uninitialized_copy<false>::__uninit_copy<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::PutObjectResult> const*,
   AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::PutObjectResult>*>(AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::PutObjectResult> const*,
   AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError, AlibabaCloud::OSS::PutObjectResult>
   const*, AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::PutObjectResult>*) */

Outcome * std::__uninitialized_copy<false>::
          __uninit_copy<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::PutObjectResult>const*,AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::PutObjectResult>*>
                    (Outcome *param_1,Outcome *param_2,Outcome *param_3)

{
  undefined4 uVar1;
  Outcome *local_14;
  Outcome *local_c;

  local_14 = param_1;
  local_c = param_3;
  while( true ) {
    if (local_14 == param_2) break;
    uVar1 = FUN_00223d4e(local_c);
    FUN_00223ea0(uVar1,local_14);
    local_14 = local_14 + 200;
    local_c = local_c + 200;
  }
  return local_c;
}
