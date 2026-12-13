// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<std::move_iterator<Aws::S3::Model::Bucket*>,Aws::S3::Model::Bucket*>
// 地址：0x1c38bc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

Bucket * std::__uninitialized_copy<false>::
         __uninit_copy<std::move_iterator<Aws::S3::Model::Bucket*>,Aws::S3::Model::Bucket*>(void)

{
  Bucket *pBVar1;

  pBVar1 = __uninit_copy<std::move_iterator<Aws::S3::Model::Bucket*>,Aws::S3::Model::Bucket*>();
  return pBVar1;
}
