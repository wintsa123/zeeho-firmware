// 功能：功能未能确认；函数体调用了 FUN_00225616。
// 名称：FUN_0021cd32
// 地址：0x21cd32
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0021cd32(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = AlibabaCloud::OSS::DownloadObjectRequest::TempFilePath_abi_cxx11_
                    ((DownloadObjectRequest *)(param_1 + 0x68));
  uVar2 = AlibabaCloud::OSS::DownloadObjectRequest::FilePath_abi_cxx11_
                    ((DownloadObjectRequest *)(param_1 + 0x68));
  uVar1 = FUN_00225616(uVar1,uVar2);
  return uVar1;
}
