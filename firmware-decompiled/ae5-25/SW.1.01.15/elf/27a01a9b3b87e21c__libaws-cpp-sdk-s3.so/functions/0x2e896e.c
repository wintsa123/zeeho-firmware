// 功能：实现 __uninitialized_move_if_noexcept_a<Aws::S3::Model::Part*,Aws::S3::Model::Part*,std::allocator<Aws…：复制、移动或整理数据；调用 std::allocator<Aws::S3::Model::Part> >、std::allocator<Aws::S3::Model::Part>>、std::move_iterator<Aws::S3::Model::Part*>>。
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::Part*,Aws::S3::Model::Part*,std::allocator<Aws::S3::Model::Part>>
// 地址：0x2e896e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002e8992 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::Part* std::__uninitialized_move_if_noexcept_a<Aws::S3::Model::Part*,
   Aws::S3::Model::Part*, std::allocator<Aws::S3::Model::Part> >(Aws::S3::Model::Part*,
   Aws::S3::Model::Part*, Aws::S3::Model::Part*, std::allocator<Aws::S3::Model::Part>&) */

Part * std::
       __uninitialized_move_if_noexcept_a<Aws::S3::Model::Part*,Aws::S3::Model::Part*,std::allocator<Aws::S3::Model::Part>>
                 (Part *param_1,Part *param_2,Part *param_3,allocator *param_4)

{
  undefined4 uVar1;
  Part *pPVar2;

  __make_move_if_noexcept_iterator<Aws::S3::Model::Part,std::move_iterator<Aws::S3::Model::Part*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<Aws::S3::Model::Part,std::move_iterator<Aws::S3::Model::Part*>>
                    (param_2);
  pPVar2 = __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::Part*>,Aws::S3::Model::Part*,Aws::S3::Model::Part>
                     (uVar1,uVar1,param_3,param_4);
  return pPVar2;
}
