// 功能：构造 CompleteMultipartUploadResult 对象。
// 名称：CompleteMultipartUploadResult
// 地址：0x196734
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CompleteMultipartUploadResult::CompleteMultipartUploadResult(AlibabaCloud::OSS::CompleteMultipartUploadResult&&)
    */

CompleteMultipartUploadResult * __thiscall
AlibabaCloud::OSS::CompleteMultipartUploadResult::CompleteMultipartUploadResult
          (CompleteMultipartUploadResult *this,CompleteMultipartUploadResult *param_1)

{
  undefined4 uVar1;

  OssObjectResult::OssObjectResult((OssObjectResult *)this,(OssObjectResult *)param_1);
  *(undefined ***)this = &PTR__CompleteMultipartUploadResult_00272a9c;
  std::__cxx11::string::string((string *)(this + 0x38),(string *)(param_1 + 0x38));
  std::__cxx11::string::string((string *)(this + 0x50),(string *)(param_1 + 0x50));
  std::__cxx11::string::string((string *)(this + 0x68),(string *)(param_1 + 0x68));
  std::__cxx11::string::string((string *)(this + 0x80),(string *)(param_1 + 0x80));
  std::__cxx11::string::string((string *)(this + 0x98),(string *)(param_1 + 0x98));
  uVar1 = *(undefined4 *)(param_1 + 0xb4);
  *(undefined4 *)(this + 0xb0) = *(undefined4 *)(param_1 + 0xb0);
  *(undefined4 *)(this + 0xb4) = uVar1;
  std::shared_ptr<std::iostream>::shared_ptr
            ((shared_ptr<std::iostream> *)(this + 0xb8),(shared_ptr *)(param_1 + 0xb8));
  return this;
}
