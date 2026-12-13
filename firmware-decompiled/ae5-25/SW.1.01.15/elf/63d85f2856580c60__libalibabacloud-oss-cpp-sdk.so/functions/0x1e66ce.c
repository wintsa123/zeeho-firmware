// 功能：调用 ObjectMetaData::UserMetaData_abi_cxx11_ 并返回其结果。
// 名称：UserMetaData[abi:cxx11]
// 地址：0x1e66ce
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GeneratePresignedUrlRequest::UserMetaData[abi:cxx11]() */

undefined4 __thiscall
AlibabaCloud::OSS::GeneratePresignedUrlRequest::UserMetaData_abi_cxx11_
          (GeneratePresignedUrlRequest *this)

{
  undefined4 uVar1;

  uVar1 = ObjectMetaData::UserMetaData_abi_cxx11_((ObjectMetaData *)(this + 0x34));
  return uVar1;
}
