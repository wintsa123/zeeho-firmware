// 功能：析构 IntelligentTieringAndOperator 对象。
// 名称：~IntelligentTieringAndOperator
// 地址：0x2b38e4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::IntelligentTieringAndOperator::~IntelligentTieringAndOperator() */

IntelligentTieringAndOperator * __thiscall
Aws::S3::Model::IntelligentTieringAndOperator::~IntelligentTieringAndOperator
          (IntelligentTieringAndOperator *this)

{
  std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>::~vector
            ((vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>> *)(this + 0x1c));
  std::__cxx11::string::~string((string *)this);
  return this;
}
