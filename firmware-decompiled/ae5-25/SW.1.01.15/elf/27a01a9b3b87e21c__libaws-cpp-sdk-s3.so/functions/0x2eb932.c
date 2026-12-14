// 功能：实现 __uninitialized_move_if_noexcept_a<Aws::S3::Model::Rule*,Aws::S3::Model::Rule*,std::allocator<Aws…：复制、移动或整理数据；调用 std::allocator<Aws::S3::Model::Rule> >、std::allocator<Aws::S3::Model::Rule>>、std::move_iterator<Aws::S3::Model::Rule*>>。
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::Rule*,Aws::S3::Model::Rule*,std::allocator<Aws::S3::Model::Rule>>
// 地址：0x2eb932
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002eb956 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::Rule* std::__uninitialized_move_if_noexcept_a<Aws::S3::Model::Rule*,
   Aws::S3::Model::Rule*, std::allocator<Aws::S3::Model::Rule> >(Aws::S3::Model::Rule*,
   Aws::S3::Model::Rule*, Aws::S3::Model::Rule*, std::allocator<Aws::S3::Model::Rule>&) */

Rule * std::
       __uninitialized_move_if_noexcept_a<Aws::S3::Model::Rule*,Aws::S3::Model::Rule*,std::allocator<Aws::S3::Model::Rule>>
                 (Rule *param_1,Rule *param_2,Rule *param_3,allocator *param_4)

{
  undefined4 uVar1;
  Rule *pRVar2;

  __make_move_if_noexcept_iterator<Aws::S3::Model::Rule,std::move_iterator<Aws::S3::Model::Rule*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<Aws::S3::Model::Rule,std::move_iterator<Aws::S3::Model::Rule*>>
                    (param_2);
  pRVar2 = __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::Rule*>,Aws::S3::Model::Rule*,Aws::S3::Model::Rule>
                     (uVar1,uVar1,param_3,param_4);
  return pRVar2;
}
