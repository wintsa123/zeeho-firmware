// 功能：原样返回传入的 this。
// 名称：base
// 地址：0x2d81f0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::Event const*, std::vector<Aws::S3::Model::Event,
   std::allocator<Aws::S3::Model::Event> > >::base() const */

__normal_iterator<Aws::S3::Model::Event_const*,std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::Event_const*,std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>>
::base(__normal_iterator<Aws::S3::Model::Event_const*,std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>>
       *this)

{
  return this;
}
