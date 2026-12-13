// 功能：构造 S3KeyFilter 对象。
// 名称：S3KeyFilter
// 地址：0x21bed8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::S3KeyFilter::S3KeyFilter(Aws::Utils::Xml::XmlNode const&) */

S3KeyFilter * __thiscall
Aws::S3::Model::S3KeyFilter::S3KeyFilter(S3KeyFilter *this,XmlNode *param_1)

{
  std::vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>::vector
            ((vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>> *)this);
  this[0xc] = (S3KeyFilter)0x0;
  operator=(this,param_1);
  return this;
}
