// 功能：功能未能确认；函数体调用了 FUN_0017cf3a、FUN_00190a38。
// 名称：GenerateRTMPSignedUrl[abi:cxx11]
// 地址：0x1728d6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::GenerateRTMPSignedUrl[abi:cxx11](AlibabaCloud::OSS::GenerateRTMPSignedUrlRequest
   const&) const */

GenerateRTMPSignedUrlRequest *
AlibabaCloud::OSS::OssClient::GenerateRTMPSignedUrl_abi_cxx11_
          (GenerateRTMPSignedUrlRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_00190a38(param_1,uVar1,in_r2);
  return param_1;
}
