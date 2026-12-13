// 功能：析构 MetricsAndOperator 对象。
// 名称：~MetricsAndOperator
// 地址：0x2b3c00
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::MetricsAndOperator::~MetricsAndOperator() */

MetricsAndOperator * __thiscall
Aws::S3::Model::MetricsAndOperator::~MetricsAndOperator(MetricsAndOperator *this)

{
  std::__cxx11::string::~string((string *)(this + 0x2c));
  std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>::~vector
            ((vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>> *)(this + 0x1c));
  std::__cxx11::string::~string((string *)this);
  return this;
}
