// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x2d81d0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::Event const*, std::vector<Aws::S3::Model::Event,
   std::allocator<Aws::S3::Model::Event> > >::__normal_iterator(Aws::S3::Model::Event const* const&)
    */

__normal_iterator<Aws::S3::Model::Event_const*,std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::Event_const*,std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>>
::__normal_iterator(__normal_iterator<Aws::S3::Model::Event_const*,std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>>
                    *this,Event **param_1)

{
  *(Event **)this = *param_1;
  return this;
}
