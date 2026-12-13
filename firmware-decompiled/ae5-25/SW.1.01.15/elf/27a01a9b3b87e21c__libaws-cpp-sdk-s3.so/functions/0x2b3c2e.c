// 功能：析构 MetricsFilter 对象。
// 名称：~MetricsFilter
// 地址：0x2b3c2e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::MetricsFilter::~MetricsFilter() */

MetricsFilter * __thiscall Aws::S3::Model::MetricsFilter::~MetricsFilter(MetricsFilter *this)

{
  MetricsAndOperator::~MetricsAndOperator((MetricsAndOperator *)(this + 0x74));
  std::__cxx11::string::~string((string *)(this + 0x58));
  Tag::~Tag((Tag *)(this + 0x1c));
  std::__cxx11::string::~string((string *)this);
  return this;
}
