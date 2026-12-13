// 功能：构造 CreateMultipartUploadResult 对象。
// 名称：CreateMultipartUploadResult
// 地址：0x2c3a32
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CreateMultipartUploadResult::CreateMultipartUploadResult(Aws::S3::Model::CreateMultipartUploadResult&&)
    */

CreateMultipartUploadResult * __thiscall
Aws::S3::Model::CreateMultipartUploadResult::CreateMultipartUploadResult
          (CreateMultipartUploadResult *this,CreateMultipartUploadResult *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = *(undefined4 *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = uVar1;
  *(undefined4 *)(this + 8) = uVar2;
  *(undefined4 *)(this + 0xc) = uVar3;
  std::__cxx11::string::string((string *)(this + 0x10),(string *)(param_1 + 0x10));
  std::__cxx11::string::string((string *)(this + 0x28),(string *)(param_1 + 0x28));
  std::__cxx11::string::string((string *)(this + 0x40),(string *)(param_1 + 0x40));
  std::__cxx11::string::string((string *)(this + 0x58),(string *)(param_1 + 0x58));
  *(undefined4 *)(this + 0x70) = *(undefined4 *)(param_1 + 0x70);
  std::__cxx11::string::string((string *)(this + 0x74),(string *)(param_1 + 0x74));
  std::__cxx11::string::string((string *)(this + 0x8c),(string *)(param_1 + 0x8c));
  std::__cxx11::string::string((string *)(this + 0xa4),(string *)(param_1 + 0xa4));
  std::__cxx11::string::string((string *)(this + 0xbc),(string *)(param_1 + 0xbc));
  this[0xd4] = param_1[0xd4];
  *(undefined4 *)(this + 0xd8) = *(undefined4 *)(param_1 + 0xd8);
  *(undefined4 *)(this + 0xdc) = *(undefined4 *)(param_1 + 0xdc);
  std::__cxx11::string::string((string *)(this + 0xe0),(string *)(param_1 + 0xe0));
  return this;
}
