// 功能：功能未能确认；可见对 move_iterator 的调用。
// 名称：__make_move_if_noexcept_iterator<Aws::S3::Model::ServerSideEncryptionRule,std::move_iterator<Aws::S3::Model::ServerSideEncryptionRule*>>
// 地址：0x2efb7a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<Aws::S3::Model::ServerSideEncryptionRule*>
   std::__make_move_if_noexcept_iterator<Aws::S3::Model::ServerSideEncryptionRule,
   std::move_iterator<Aws::S3::Model::ServerSideEncryptionRule*>
   >(Aws::S3::Model::ServerSideEncryptionRule*) */

undefined4
std::
__make_move_if_noexcept_iterator<Aws::S3::Model::ServerSideEncryptionRule,std::move_iterator<Aws::S3::Model::ServerSideEncryptionRule*>>
          (ServerSideEncryptionRule *param_1)

{
  undefined4 local_c;

  move_iterator<Aws::S3::Model::ServerSideEncryptionRule*>::move_iterator
            ((move_iterator<Aws::S3::Model::ServerSideEncryptionRule*> *)&local_c,param_1);
  return local_c;
}
