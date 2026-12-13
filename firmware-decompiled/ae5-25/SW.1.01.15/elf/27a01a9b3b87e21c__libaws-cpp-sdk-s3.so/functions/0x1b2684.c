// 功能：通过过程链接表转发对 std::copy 的调用。
// 名称：copy<std::move_iterator<Aws::S3::Model::Event*>,Aws::S3::Model::Event*>
// 地址：0x1b2684
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Event * std::copy<std::move_iterator<Aws::S3::Model::Event*>,Aws::S3::Model::Event*>(void)

{
  Event *pEVar1;

  pEVar1 = copy<std::move_iterator<Aws::S3::Model::Event*>,Aws::S3::Model::Event*>();
  return pEVar1;
}
