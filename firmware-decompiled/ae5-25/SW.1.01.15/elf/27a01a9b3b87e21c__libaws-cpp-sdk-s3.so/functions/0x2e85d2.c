// 功能：实现 __uninitialized_move_if_noexcept_a<Aws::S3::Model::Object*,Aws::S3::Model::Object*,std::allocator…：复制、移动或整理数据；调用 std::allocator<Aws::S3::Model::Object> >、std::allocator<Aws::S3::Model::Object>>、std::move_iterator<Aws::S3::Model::Object*>>。
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::Object*,Aws::S3::Model::Object*,std::allocator<Aws::S3::Model::Object>>
// 地址：0x2e85d2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002e85f6 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::Object* std::__uninitialized_move_if_noexcept_a<Aws::S3::Model::Object*,
   Aws::S3::Model::Object*, std::allocator<Aws::S3::Model::Object> >(Aws::S3::Model::Object*,
   Aws::S3::Model::Object*, Aws::S3::Model::Object*, std::allocator<Aws::S3::Model::Object>&) */

Object * std::
         __uninitialized_move_if_noexcept_a<Aws::S3::Model::Object*,Aws::S3::Model::Object*,std::allocator<Aws::S3::Model::Object>>
                   (Object *param_1,Object *param_2,Object *param_3,allocator *param_4)

{
  undefined4 uVar1;
  Object *pOVar2;

  __make_move_if_noexcept_iterator<Aws::S3::Model::Object,std::move_iterator<Aws::S3::Model::Object*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<Aws::S3::Model::Object,std::move_iterator<Aws::S3::Model::Object*>>
                    (param_2);
  pOVar2 = __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::Object*>,Aws::S3::Model::Object*,Aws::S3::Model::Object>
                     (uVar1,uVar1,param_3,param_4);
  return pOVar2;
}
