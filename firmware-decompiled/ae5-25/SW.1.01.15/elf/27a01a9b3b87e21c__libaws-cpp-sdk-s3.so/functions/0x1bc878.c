// 功能：通过过程链接表转发对 std::uninitialized_copy 的调用。
// 名称：uninitialized_copy<std::move_iterator<Aws::S3::Model::Tag*>,Aws::S3::Model::Tag*>
// 地址：0x1bc878
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Tag * std::uninitialized_copy<std::move_iterator<Aws::S3::Model::Tag*>,Aws::S3::Model::Tag*>(void)

{
  Tag *pTVar1;

  pTVar1 = uninitialized_copy<std::move_iterator<Aws::S3::Model::Tag*>,Aws::S3::Model::Tag*>();
  return pTVar1;
}
