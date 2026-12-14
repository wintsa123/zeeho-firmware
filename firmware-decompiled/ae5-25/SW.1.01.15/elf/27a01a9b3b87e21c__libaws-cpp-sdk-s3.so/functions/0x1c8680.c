// 功能：实现 SetAccelerate：设置、写入或发送数据；调用 Aws::S3::Endpoint::S3ClientContextParameters::SetAccelerate、allocator、std::__cxx11::string::string、Aws::Endpoint::ClientContextParameters::SetBooleanParameter、std::__cxx11::string::~string，使用字符串 "Accelerate"，返回处理结果。
// 名称：SetAccelerate
// 地址：0x1c8680
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Endpoint::S3ClientContextParameters::SetAccelerate(bool) */

void __thiscall
Aws::S3::Endpoint::S3ClientContextParameters::SetAccelerate
          (S3ClientContextParameters *this,bool param_1)

{
  string asStack_2c [24];
  allocator aaStack_14 [8];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,"Accelerate",aaStack_14);
  Aws::Endpoint::ClientContextParameters::SetBooleanParameter(this,asStack_2c,param_1);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return;
}
