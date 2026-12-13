// 功能：原样返回传入的 this。
// 名称：base
// 地址：0x2e7770
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::CommonPrefix*,
   std::vector<Aws::S3::Model::CommonPrefix, std::allocator<Aws::S3::Model::CommonPrefix> >
   >::base() const */

__normal_iterator<Aws::S3::Model::CommonPrefix*,std::vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::CommonPrefix*,std::vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>>>
::base(__normal_iterator<Aws::S3::Model::CommonPrefix*,std::vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>>>
       *this)

{
  return this;
}
