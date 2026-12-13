// 功能：析构 Tagging 对象。
// 名称：~Tagging
// 地址：0x2b5492
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Tagging::~Tagging() */

Tagging * __thiscall Aws::S3::Model::Tagging::~Tagging(Tagging *this)

{
  std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>::~vector
            ((vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>> *)this);
  return this;
}
