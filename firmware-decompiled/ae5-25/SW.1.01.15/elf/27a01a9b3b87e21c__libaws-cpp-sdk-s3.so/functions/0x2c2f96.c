// 功能：构造 CopyObjectResult 对象。
// 名称：CopyObjectResult
// 地址：0x2c2f96
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CopyObjectResult::CopyObjectResult(Aws::S3::Model::CopyObjectResult&&) */

CopyObjectResult * __thiscall
Aws::S3::Model::CopyObjectResult::CopyObjectResult(CopyObjectResult *this,CopyObjectResult *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  std::__cxx11::string::string((string *)(this + 0x18),(string *)(param_1 + 0x18));
  std::__cxx11::string::string((string *)(this + 0x30),(string *)(param_1 + 0x30));
  *(undefined4 *)(this + 0x48) = *(undefined4 *)(param_1 + 0x48);
  std::__cxx11::string::string((string *)(this + 0x4c),(string *)(param_1 + 0x4c));
  std::__cxx11::string::string((string *)(this + 100),(string *)(param_1 + 100));
  std::__cxx11::string::string((string *)(this + 0x7c),(string *)(param_1 + 0x7c));
  std::__cxx11::string::string((string *)(this + 0x94),(string *)(param_1 + 0x94));
  this[0xac] = param_1[0xac];
  *(undefined4 *)(this + 0xb0) = *(undefined4 *)(param_1 + 0xb0);
  CopyObjectResultDetails::CopyObjectResultDetails
            ((CopyObjectResultDetails *)(this + 0xb8),(CopyObjectResultDetails *)(param_1 + 0xb8));
  std::__cxx11::string::string((string *)(this + 0x160),(string *)(param_1 + 0x160));
  return this;
}
