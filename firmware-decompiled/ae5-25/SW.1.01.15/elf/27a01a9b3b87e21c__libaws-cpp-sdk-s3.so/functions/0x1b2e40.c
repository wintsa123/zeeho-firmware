// 功能：通过过程链接表转发对 std::vector::emplace_back 的调用。
// 名称：emplace_back<Aws::S3::Model::AnalyticsConfiguration>
// 地址：0x1b2e40
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<Aws::S3::Model::AnalyticsConfiguration,std::allocator<Aws::S3::Model::AnalyticsConfiguration>>
::emplace_back<Aws::S3::Model::AnalyticsConfiguration>
          (vector<Aws::S3::Model::AnalyticsConfiguration,std::allocator<Aws::S3::Model::AnalyticsConfiguration>>
           *this,AnalyticsConfiguration *param_1)

{
  emplace_back<Aws::S3::Model::AnalyticsConfiguration>(this,param_1);
  return;
}
