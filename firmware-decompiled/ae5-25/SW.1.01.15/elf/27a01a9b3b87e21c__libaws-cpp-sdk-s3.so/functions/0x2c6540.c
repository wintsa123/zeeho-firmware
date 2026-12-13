// 功能：构造 IntelligentTieringFilter 对象。
// 名称：IntelligentTieringFilter
// 地址：0x2c6540
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::IntelligentTieringFilter::IntelligentTieringFilter(Aws::S3::Model::IntelligentTieringFilter&&)
    */

IntelligentTieringFilter * __thiscall
Aws::S3::Model::IntelligentTieringFilter::IntelligentTieringFilter
          (IntelligentTieringFilter *this,IntelligentTieringFilter *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  this[0x18] = param_1[0x18];
  Tag::Tag((Tag *)(this + 0x1c),(Tag *)(param_1 + 0x1c));
  this[0x54] = param_1[0x54];
  IntelligentTieringAndOperator::IntelligentTieringAndOperator
            ((IntelligentTieringAndOperator *)(this + 0x58),
             (IntelligentTieringAndOperator *)(param_1 + 0x58));
  this[0x84] = param_1[0x84];
  return this;
}
