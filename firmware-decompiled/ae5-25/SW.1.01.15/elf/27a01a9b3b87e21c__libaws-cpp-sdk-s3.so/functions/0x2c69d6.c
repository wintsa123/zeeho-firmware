// 功能：构造 SSEKMS 对象。
// 名称：SSEKMS
// 地址：0x2c69d6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::SSEKMS::SSEKMS(Aws::S3::Model::SSEKMS&&) */

SSEKMS * __thiscall Aws::S3::Model::SSEKMS::SSEKMS(SSEKMS *this,SSEKMS *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  this[0x18] = param_1[0x18];
  return this;
}
