// 功能：通过过程链接表转发对 std::__uninitialized_copy_a 的调用。
// 名称：__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::QueueConfiguration*>,Aws::S3::Model::QueueConfiguration*,Aws::S3::Model::QueueConfiguration>
// 地址：0x1b8768
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

QueueConfiguration *
std::
__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::QueueConfiguration*>,Aws::S3::Model::QueueConfiguration*,Aws::S3::Model::QueueConfiguration>
          (void)

{
  QueueConfiguration *pQVar1;

  pQVar1 = __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::QueueConfiguration*>,Aws::S3::Model::QueueConfiguration*,Aws::S3::Model::QueueConfiguration>
                     ();
  return pQVar1;
}
