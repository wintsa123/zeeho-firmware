// 功能：实现 __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::IntelligentTieringConfiguration*>,Aws::…：复制、移动或整理数据；使用常量 0x002f1d6a。
// 名称：__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::IntelligentTieringConfiguration*>,Aws::S3::Model::IntelligentTieringConfiguration*,Aws::S3::Model::IntelligentTieringConfiguration>
// 地址：0x2f1d56
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002f1d6a */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::IntelligentTieringConfiguration*
   std::__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::IntelligentTieringConfiguration*>,
   Aws::S3::Model::IntelligentTieringConfiguration*,
   Aws::S3::Model::IntelligentTieringConfiguration>(std::move_iterator<Aws::S3::Model::IntelligentTieringConfiguration*>,
   std::move_iterator<Aws::S3::Model::IntelligentTieringConfiguration*>,
   Aws::S3::Model::IntelligentTieringConfiguration*,
   std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>&) */

IntelligentTieringConfiguration *
std::
__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::IntelligentTieringConfiguration*>,Aws::S3::Model::IntelligentTieringConfiguration*,Aws::S3::Model::IntelligentTieringConfiguration>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  IntelligentTieringConfiguration *pIVar1;

  pIVar1 = uninitialized_copy<std::move_iterator<Aws::S3::Model::IntelligentTieringConfiguration*>,Aws::S3::Model::IntelligentTieringConfiguration*>
                     (param_1,param_2,param_3);
  return pIVar1;
}
