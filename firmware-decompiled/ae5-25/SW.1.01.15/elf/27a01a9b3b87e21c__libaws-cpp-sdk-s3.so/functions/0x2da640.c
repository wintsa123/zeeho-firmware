// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x2da640
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::Rule const*, std::vector<Aws::S3::Model::Rule,
   std::allocator<Aws::S3::Model::Rule> > >::__normal_iterator(Aws::S3::Model::Rule const* const&)
    */

__normal_iterator<Aws::S3::Model::Rule_const*,std::vector<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::Rule_const*,std::vector<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>>
::__normal_iterator(__normal_iterator<Aws::S3::Model::Rule_const*,std::vector<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>>
                    *this,Rule **param_1)

{
  *(Rule **)this = *param_1;
  return this;
}
