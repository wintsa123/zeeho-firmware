// 功能：实现 __uninit_copy<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPar…：清理、释放相关资源或注销对象；调用 FUN_002197be、FUN_00219f40，根据条件分支处理，包含循环遍历。
// 名称：__uninit_copy<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>const*,AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>*>
// 地址：0x219c3a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError, AlibabaCloud::OSS::UploadPartCopyResult>*
   std::__uninitialized_copy<false>::__uninit_copy<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::UploadPartCopyResult> const*,
   AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::UploadPartCopyResult>*>(AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::UploadPartCopyResult> const*,
   AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError, AlibabaCloud::OSS::UploadPartCopyResult>
   const*, AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::UploadPartCopyResult>*) */

Outcome * std::__uninitialized_copy<false>::
          __uninit_copy<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>const*,AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>*>
                    (Outcome *param_1,Outcome *param_2,Outcome *param_3)

{
  undefined4 uVar1;
  Outcome *local_14;
  Outcome *local_c;

  local_14 = param_1;
  local_c = param_3;
  while( true ) {
    if (local_14 == param_2) break;
    uVar1 = FUN_002197be(local_c);
    FUN_00219f40(uVar1,local_14);
    local_14 = local_14 + 0xe4;
    local_c = local_c + 0xe4;
  }
  return local_c;
}
