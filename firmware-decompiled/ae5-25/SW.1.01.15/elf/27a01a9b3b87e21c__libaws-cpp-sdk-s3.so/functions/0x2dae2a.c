// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x2dae2a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::ChecksumAlgorithm const*,
   std::vector<Aws::S3::Model::ChecksumAlgorithm, std::allocator<Aws::S3::Model::ChecksumAlgorithm>
   > >::__normal_iterator(Aws::S3::Model::ChecksumAlgorithm const* const&) */

__normal_iterator<Aws::S3::Model::ChecksumAlgorithm_const*,std::vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::ChecksumAlgorithm_const*,std::vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>>
::__normal_iterator(__normal_iterator<Aws::S3::Model::ChecksumAlgorithm_const*,std::vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>>
                    *this,ChecksumAlgorithm **param_1)

{
  *(ChecksumAlgorithm **)this = *param_1;
  return this;
}
