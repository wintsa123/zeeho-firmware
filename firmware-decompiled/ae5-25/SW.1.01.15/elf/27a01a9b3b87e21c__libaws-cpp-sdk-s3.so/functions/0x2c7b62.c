// 功能：构造 MetricsFilter 对象。
// 名称：MetricsFilter
// 地址：0x2c7b62
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::MetricsFilter::MetricsFilter(Aws::S3::Model::MetricsFilter&&) */

MetricsFilter * __thiscall
Aws::S3::Model::MetricsFilter::MetricsFilter(MetricsFilter *this,MetricsFilter *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  this[0x18] = param_1[0x18];
  Tag::Tag((Tag *)(this + 0x1c),(Tag *)(param_1 + 0x1c));
  this[0x54] = param_1[0x54];
  std::__cxx11::string::string((string *)(this + 0x58),(string *)(param_1 + 0x58));
  this[0x70] = param_1[0x70];
  MetricsAndOperator::MetricsAndOperator
            ((MetricsAndOperator *)(this + 0x74),(MetricsAndOperator *)(param_1 + 0x74));
  this[0xbc] = param_1[0xbc];
  return this;
}
