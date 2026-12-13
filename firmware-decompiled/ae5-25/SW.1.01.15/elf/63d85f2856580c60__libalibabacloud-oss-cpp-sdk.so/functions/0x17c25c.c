// 功能：构造 UploadPartRequest 对象。
// 名称：UploadPartRequest
// 地址：0x17c25c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadPartRequest::UploadPartRequest(AlibabaCloud::OSS::UploadPartRequest
   const&) */

UploadPartRequest * __thiscall
AlibabaCloud::OSS::UploadPartRequest::UploadPartRequest
          (UploadPartRequest *this,UploadPartRequest *param_1)

{
  undefined4 uVar1;

  OssObjectRequest::OssObjectRequest((OssObjectRequest *)this,(OssObjectRequest *)param_1);
  *(undefined ***)this = &PTR__UploadPartRequest_00274bcc;
  *(undefined4 *)(this + 0x90) = *(undefined4 *)(param_1 + 0x90);
  std::__cxx11::string::string((string *)(this + 0x94),(string *)(param_1 + 0x94));
  std::shared_ptr<std::iostream>::shared_ptr
            ((shared_ptr<std::iostream> *)(this + 0xac),(shared_ptr *)(param_1 + 0xac));
  uVar1 = *(undefined4 *)(param_1 + 0xbc);
  *(undefined4 *)(this + 0xb8) = *(undefined4 *)(param_1 + 0xb8);
  *(undefined4 *)(this + 0xbc) = uVar1;
  this[0xc0] = param_1[0xc0];
  uVar1 = *(undefined4 *)(param_1 + 0xcc);
  *(undefined4 *)(this + 200) = *(undefined4 *)(param_1 + 200);
  *(undefined4 *)(this + 0xcc) = uVar1;
  std::__cxx11::string::string((string *)(this + 0xd0),(string *)(param_1 + 0xd0));
  std::__cxx11::string::string((string *)(this + 0xe8),(string *)(param_1 + 0xe8));
  this[0x100] = param_1[0x100];
  return this;
}
