// 功能：调用 OssRequest::key_abi_cxx11_ 并返回其结果。
// 名称：Key[abi:cxx11]
// 地址：0x19dcaa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssObjectRequest::Key[abi:cxx11]() const */

undefined4 __thiscall AlibabaCloud::OSS::OssObjectRequest::Key_abi_cxx11_(OssObjectRequest *this)

{
  undefined4 uVar1;

  uVar1 = OssRequest::key_abi_cxx11_((OssRequest *)this);
  return uVar1;
}
