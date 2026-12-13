// 功能：vector：返回元素数量。
// 名称：size
// 地址：0x2d55cc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::AnalyticsConfiguration,
   std::allocator<Aws::S3::Model::AnalyticsConfiguration> >::size() const */

int __thiscall
std::
vector<Aws::S3::Model::AnalyticsConfiguration,std::allocator<Aws::S3::Model::AnalyticsConfiguration>>
::size(vector<Aws::S3::Model::AnalyticsConfiguration,std::allocator<Aws::S3::Model::AnalyticsConfiguration>>
       *this)

{
  return (*(int *)(this + 4) - *(int *)this >> 2) * -0x1cd85689;
}
