// 功能：实现 __uninitialized_move_if_noexcept_a<Aws::S3::Model::Grant*,Aws::S3::Model::Grant*,std::allocator<A…：复制、移动或整理数据；调用 std::allocator<Aws::S3::Model::Grant> >、std::allocator<Aws::S3::Model::Grant>>、std::move_iterator<Aws::S3::Model::Grant*>>。
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::Grant*,Aws::S3::Model::Grant*,std::allocator<Aws::S3::Model::Grant>>
// 地址：0x2e1746
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002e176a */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::Grant* std::__uninitialized_move_if_noexcept_a<Aws::S3::Model::Grant*,
   Aws::S3::Model::Grant*, std::allocator<Aws::S3::Model::Grant> >(Aws::S3::Model::Grant*,
   Aws::S3::Model::Grant*, Aws::S3::Model::Grant*, std::allocator<Aws::S3::Model::Grant>&) */

Grant * std::
        __uninitialized_move_if_noexcept_a<Aws::S3::Model::Grant*,Aws::S3::Model::Grant*,std::allocator<Aws::S3::Model::Grant>>
                  (Grant *param_1,Grant *param_2,Grant *param_3,allocator *param_4)

{
  undefined4 uVar1;
  Grant *pGVar2;

  __make_move_if_noexcept_iterator<Aws::S3::Model::Grant,std::move_iterator<Aws::S3::Model::Grant*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<Aws::S3::Model::Grant,std::move_iterator<Aws::S3::Model::Grant*>>
                    (param_2);
  pGVar2 = __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::Grant*>,Aws::S3::Model::Grant*,Aws::S3::Model::Grant>
                     (uVar1,uVar1,param_3,param_4);
  return pGVar2;
}
