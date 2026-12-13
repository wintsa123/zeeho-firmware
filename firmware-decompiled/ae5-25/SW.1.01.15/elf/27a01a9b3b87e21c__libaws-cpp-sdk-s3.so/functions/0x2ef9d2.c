// 功能：构造 CORSRule 对象。
// 名称：CORSRule
// 地址：0x2ef9d2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CORSRule::CORSRule(Aws::S3::Model::CORSRule&&) */

CORSRule * __thiscall Aws::S3::Model::CORSRule::CORSRule(CORSRule *this,CORSRule *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  this[0x18] = param_1[0x18];
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x1c),
             (vector *)(param_1 + 0x1c));
  this[0x28] = param_1[0x28];
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x2c),
             (vector *)(param_1 + 0x2c));
  this[0x38] = param_1[0x38];
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x3c),
             (vector *)(param_1 + 0x3c));
  this[0x48] = param_1[0x48];
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x4c),
             (vector *)(param_1 + 0x4c));
  this[0x58] = param_1[0x58];
  *(undefined4 *)(this + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  this[0x60] = param_1[0x60];
  return this;
}
