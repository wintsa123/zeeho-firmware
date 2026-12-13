// 功能：构造 PutObjectResult 对象。
// 名称：PutObjectResult
// 地址：0x223be8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PutObjectResult::PutObjectResult(AlibabaCloud::OSS::PutObjectResult const&) */

PutObjectResult * __thiscall
AlibabaCloud::OSS::PutObjectResult::PutObjectResult(PutObjectResult *this,PutObjectResult *param_1)

{
  undefined4 uVar1;

  OssObjectResult::OssObjectResult((OssObjectResult *)this,(OssObjectResult *)param_1);
  *(undefined ***)this = &PTR__PutObjectResult_00272798;
  std::__cxx11::string::string((string *)(this + 0x38),(string *)(param_1 + 0x38));
  uVar1 = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(this + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(this + 0x54) = uVar1;
  std::shared_ptr<std::iostream>::shared_ptr
            ((shared_ptr<std::iostream> *)(this + 0x58),(shared_ptr *)(param_1 + 0x58));
  return this;
}
