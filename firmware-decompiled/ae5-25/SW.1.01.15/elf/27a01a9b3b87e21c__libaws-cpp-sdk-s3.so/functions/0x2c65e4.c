// 功能：构造 IntelligentTieringConfiguration 对象。
// 名称：IntelligentTieringConfiguration
// 地址：0x2c65e4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::IntelligentTieringConfiguration::IntelligentTieringConfiguration(Aws::S3::Model::IntelligentTieringConfiguration&&)
    */

IntelligentTieringConfiguration * __thiscall
Aws::S3::Model::IntelligentTieringConfiguration::IntelligentTieringConfiguration
          (IntelligentTieringConfiguration *this,IntelligentTieringConfiguration *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  this[0x18] = param_1[0x18];
  IntelligentTieringFilter::IntelligentTieringFilter
            ((IntelligentTieringFilter *)(this + 0x1c),(IntelligentTieringFilter *)(param_1 + 0x1c))
  ;
  this[0xa4] = param_1[0xa4];
  *(undefined4 *)(this + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
  this[0xac] = param_1[0xac];
  std::vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>::vector
            ((vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>> *)
             (this + 0xb0),(vector *)(param_1 + 0xb0));
  this[0xbc] = param_1[0xbc];
  return this;
}
