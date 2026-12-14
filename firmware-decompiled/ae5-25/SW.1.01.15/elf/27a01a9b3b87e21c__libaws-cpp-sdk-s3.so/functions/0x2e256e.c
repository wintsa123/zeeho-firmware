// 功能：实现 __uninitialized_move_if_noexcept_a<Aws::S3::Model::ServerSideEncryptionRule*,Aws::S3::Model::Serv…：复制、移动或整理数据；调用 std::allocator<Aws::S3::Model::ServerSideEncryptionRule> >、std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>、std::move_iterator<Aws::…
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::ServerSideEncryptionRule*,Aws::S3::Model::ServerSideEncryptionRule*,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
// 地址：0x2e256e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002e2592 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::ServerSideEncryptionRule*
   std::__uninitialized_move_if_noexcept_a<Aws::S3::Model::ServerSideEncryptionRule*,
   Aws::S3::Model::ServerSideEncryptionRule*,
   std::allocator<Aws::S3::Model::ServerSideEncryptionRule>
   >(Aws::S3::Model::ServerSideEncryptionRule*, Aws::S3::Model::ServerSideEncryptionRule*,
   Aws::S3::Model::ServerSideEncryptionRule*,
   std::allocator<Aws::S3::Model::ServerSideEncryptionRule>&) */

ServerSideEncryptionRule *
std::
__uninitialized_move_if_noexcept_a<Aws::S3::Model::ServerSideEncryptionRule*,Aws::S3::Model::ServerSideEncryptionRule*,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
          (ServerSideEncryptionRule *param_1,ServerSideEncryptionRule *param_2,
          ServerSideEncryptionRule *param_3,allocator *param_4)

{
  undefined4 uVar1;
  ServerSideEncryptionRule *pSVar2;

  __make_move_if_noexcept_iterator<Aws::S3::Model::ServerSideEncryptionRule,std::move_iterator<Aws::S3::Model::ServerSideEncryptionRule*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<Aws::S3::Model::ServerSideEncryptionRule,std::move_iterator<Aws::S3::Model::ServerSideEncryptionRule*>>
                    (param_2);
  pSVar2 = __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::ServerSideEncryptionRule*>,Aws::S3::Model::ServerSideEncryptionRule*,Aws::S3::Model::ServerSideEncryptionRule>
                     (uVar1,uVar1,param_3,param_4);
  return pSVar2;
}
