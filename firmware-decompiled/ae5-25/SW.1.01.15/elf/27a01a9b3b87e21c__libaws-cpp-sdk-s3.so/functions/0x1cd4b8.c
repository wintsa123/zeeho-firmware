// 功能：构造 BucketLifecycleConfiguration 对象。
// 名称：BucketLifecycleConfiguration
// 地址：0x1cd4b8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::BucketLifecycleConfiguration::BucketLifecycleConfiguration(Aws::Utils::Xml::XmlNode
   const&) */

BucketLifecycleConfiguration * __thiscall
Aws::S3::Model::BucketLifecycleConfiguration::BucketLifecycleConfiguration
          (BucketLifecycleConfiguration *this,XmlNode *param_1)

{
  std::vector<Aws::S3::Model::LifecycleRule,std::allocator<Aws::S3::Model::LifecycleRule>>::vector
            ((vector<Aws::S3::Model::LifecycleRule,std::allocator<Aws::S3::Model::LifecycleRule>> *)
             this);
  this[0xc] = (BucketLifecycleConfiguration)0x0;
  operator=(this,param_1);
  return this;
}
