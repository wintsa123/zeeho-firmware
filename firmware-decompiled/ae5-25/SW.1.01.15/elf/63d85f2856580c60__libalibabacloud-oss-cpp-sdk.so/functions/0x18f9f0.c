// 功能：功能未能确认；函数体调用了 FUN_002256da。
// 名称：FUN_0018f9f0
// 地址：0x18f9f0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0018f9f0(undefined4 param_1,DownloadObjectRequest *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = AlibabaCloud::OSS::DownloadObjectRequest::FilePath_abi_cxx11_(param_2);
  uVar2 = AlibabaCloud::OSS::DownloadObjectRequest::FilePathW_abi_cxx11_(param_2);
  uVar3 = std::operator|(0x10,8);
  uVar3 = std::operator|(uVar3,0x20);
  uVar3 = std::operator|(uVar3,4);
  FUN_002256da(param_1,uVar1,uVar2,uVar3);
  return param_1;
}
