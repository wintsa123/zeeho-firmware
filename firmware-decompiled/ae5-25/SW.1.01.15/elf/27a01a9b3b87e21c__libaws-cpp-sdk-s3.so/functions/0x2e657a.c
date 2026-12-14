// 功能：实现 __uninitialized_move_if_noexcept_a<Aws::S3::Model::IntelligentTieringConfiguration*,Aws::S3::Mode…：复制、移动或整理数据；调用 std::allocator<Aws::S3::Model::IntelligentTieringConfiguration> >、std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>、std::move_…
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::IntelligentTieringConfiguration*,Aws::S3::Model::IntelligentTieringConfiguration*,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
// 地址：0x2e657a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002e659e */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::IntelligentTieringConfiguration*
   std::__uninitialized_move_if_noexcept_a<Aws::S3::Model::IntelligentTieringConfiguration*,
   Aws::S3::Model::IntelligentTieringConfiguration*,
   std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>
   >(Aws::S3::Model::IntelligentTieringConfiguration*,
   Aws::S3::Model::IntelligentTieringConfiguration*,
   Aws::S3::Model::IntelligentTieringConfiguration*,
   std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>&) */

IntelligentTieringConfiguration *
std::
__uninitialized_move_if_noexcept_a<Aws::S3::Model::IntelligentTieringConfiguration*,Aws::S3::Model::IntelligentTieringConfiguration*,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
          (IntelligentTieringConfiguration *param_1,IntelligentTieringConfiguration *param_2,
          IntelligentTieringConfiguration *param_3,allocator *param_4)

{
  undefined4 uVar1;
  IntelligentTieringConfiguration *pIVar2;

  __make_move_if_noexcept_iterator<Aws::S3::Model::IntelligentTieringConfiguration,std::move_iterator<Aws::S3::Model::IntelligentTieringConfiguration*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<Aws::S3::Model::IntelligentTieringConfiguration,std::move_iterator<Aws::S3::Model::IntelligentTieringConfiguration*>>
                    (param_2);
  pIVar2 = __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::IntelligentTieringConfiguration*>,Aws::S3::Model::IntelligentTieringConfiguration*,Aws::S3::Model::IntelligentTieringConfiguration>
                     (uVar1,uVar1,param_3,param_4);
  return pIVar2;
}
