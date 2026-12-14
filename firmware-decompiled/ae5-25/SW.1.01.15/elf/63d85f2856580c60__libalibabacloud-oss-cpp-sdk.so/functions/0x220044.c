// 功能：实现 __uninit_copy<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::GetObject…：清理、释放相关资源或注销对象；调用 FUN_0021fcbe、FUN_002201c0，根据条件分支处理，包含循环遍历。
// 名称：__uninit_copy<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::GetObjectResult>const*,AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::GetObjectResult>*>
// 地址：0x220044
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError, AlibabaCloud::OSS::GetObjectResult>*
   std::__uninitialized_copy<false>::__uninit_copy<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::GetObjectResult> const*,
   AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::GetObjectResult>*>(AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::GetObjectResult> const*,
   AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError, AlibabaCloud::OSS::GetObjectResult>
   const*, AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::GetObjectResult>*) */

Outcome * std::__uninitialized_copy<false>::
          __uninit_copy<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::GetObjectResult>const*,AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::GetObjectResult>*>
                    (Outcome *param_1,Outcome *param_2,Outcome *param_3)

{
  undefined4 uVar1;
  Outcome *local_14;
  Outcome *local_c;

  local_14 = param_1;
  local_c = param_3;
  while( true ) {
    if (local_14 == param_2) break;
    uVar1 = FUN_0021fcbe(local_c);
    FUN_002201c0(uVar1,local_14);
    local_14 = local_14 + 0x104;
    local_c = local_c + 0x104;
  }
  return local_c;
}
