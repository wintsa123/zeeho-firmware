// 功能：实现 __uninitialized_move_if_noexcept_a<Aws::S3::Model::Transition*,Aws::S3::Model::Transition*,std::a…：复制、移动或整理数据；调用 std::allocator<Aws::S3::Model::Transition> >、std::allocator<Aws::S3::Model::Transition>>、std::move_iterator<Aws::S3::Model::Transition*>>。
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::Transition*,Aws::S3::Model::Transition*,std::allocator<Aws::S3::Model::Transition>>
// 地址：0x2e2ffe
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002e3022 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::Transition* std::__uninitialized_move_if_noexcept_a<Aws::S3::Model::Transition*,
   Aws::S3::Model::Transition*, std::allocator<Aws::S3::Model::Transition>
   >(Aws::S3::Model::Transition*, Aws::S3::Model::Transition*, Aws::S3::Model::Transition*,
   std::allocator<Aws::S3::Model::Transition>&) */

Transition *
std::
__uninitialized_move_if_noexcept_a<Aws::S3::Model::Transition*,Aws::S3::Model::Transition*,std::allocator<Aws::S3::Model::Transition>>
          (Transition *param_1,Transition *param_2,Transition *param_3,allocator *param_4)

{
  undefined4 uVar1;
  Transition *pTVar2;

  __make_move_if_noexcept_iterator<Aws::S3::Model::Transition,std::move_iterator<Aws::S3::Model::Transition*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<Aws::S3::Model::Transition,std::move_iterator<Aws::S3::Model::Transition*>>
                    (param_2);
  pTVar2 = __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::Transition*>,Aws::S3::Model::Transition*,Aws::S3::Model::Transition>
                     (uVar1,uVar1,param_3,param_4);
  return pTVar2;
}
