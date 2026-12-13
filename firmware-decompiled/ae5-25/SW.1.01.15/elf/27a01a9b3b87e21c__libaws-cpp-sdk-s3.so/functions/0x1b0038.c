// 功能：通过过程链接表转发对 __gnu_cxx::__normal_iterator::base 的调用。
// 名称：base
// 地址：0x1b0038
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::Event_const*,std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>>
::base(__normal_iterator<Aws::S3::Model::Event_const*,std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>>
       *this)

{
  base(this);
  return;
}
