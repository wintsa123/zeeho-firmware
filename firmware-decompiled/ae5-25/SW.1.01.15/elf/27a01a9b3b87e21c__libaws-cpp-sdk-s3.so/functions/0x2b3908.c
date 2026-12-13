// 功能：析构 IntelligentTieringFilter 对象。
// 名称：~IntelligentTieringFilter
// 地址：0x2b3908
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::IntelligentTieringFilter::~IntelligentTieringFilter() */

IntelligentTieringFilter * __thiscall
Aws::S3::Model::IntelligentTieringFilter::~IntelligentTieringFilter(IntelligentTieringFilter *this)

{
  IntelligentTieringAndOperator::~IntelligentTieringAndOperator
            ((IntelligentTieringAndOperator *)(this + 0x58));
  Tag::~Tag((Tag *)(this + 0x1c));
  std::__cxx11::string::~string((string *)this);
  return this;
}
