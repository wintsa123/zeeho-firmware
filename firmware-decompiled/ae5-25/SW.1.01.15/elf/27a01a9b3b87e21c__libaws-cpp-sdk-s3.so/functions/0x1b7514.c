// 功能：通过过程链接表转发对 std::__uninitialized_copy_a 的调用。
// 名称：__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::Tiering*>,Aws::S3::Model::Tiering*,Aws::S3::Model::Tiering>
// 地址：0x1b7514
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Tiering * std::
          __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::Tiering*>,Aws::S3::Model::Tiering*,Aws::S3::Model::Tiering>
                    (void)

{
  Tiering *pTVar1;

  pTVar1 = __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::Tiering*>,Aws::S3::Model::Tiering*,Aws::S3::Model::Tiering>
                     ();
  return pTVar1;
}
