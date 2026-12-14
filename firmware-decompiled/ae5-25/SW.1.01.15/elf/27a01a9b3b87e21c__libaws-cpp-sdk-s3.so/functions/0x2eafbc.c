// 功能：实现 __uninitialized_move_if_noexcept_a<Aws::S3::Model::ObjectIdentifier*,Aws::S3::Model::ObjectIdenti…：复制、移动或整理数据；调用 std::allocator<Aws::S3::Model::ObjectIdentifier> >、std::allocator<Aws::S3::Model::ObjectIdentifier>>、std::move_iterator<Aws::S3::Model::Objec…
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::ObjectIdentifier*,Aws::S3::Model::ObjectIdentifier*,std::allocator<Aws::S3::Model::ObjectIdentifier>>
// 地址：0x2eafbc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002eafe0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::ObjectIdentifier*
   std::__uninitialized_move_if_noexcept_a<Aws::S3::Model::ObjectIdentifier*,
   Aws::S3::Model::ObjectIdentifier*, std::allocator<Aws::S3::Model::ObjectIdentifier>
   >(Aws::S3::Model::ObjectIdentifier*, Aws::S3::Model::ObjectIdentifier*,
   Aws::S3::Model::ObjectIdentifier*, std::allocator<Aws::S3::Model::ObjectIdentifier>&) */

ObjectIdentifier *
std::
__uninitialized_move_if_noexcept_a<Aws::S3::Model::ObjectIdentifier*,Aws::S3::Model::ObjectIdentifier*,std::allocator<Aws::S3::Model::ObjectIdentifier>>
          (ObjectIdentifier *param_1,ObjectIdentifier *param_2,ObjectIdentifier *param_3,
          allocator *param_4)

{
  undefined4 uVar1;
  ObjectIdentifier *pOVar2;

  __make_move_if_noexcept_iterator<Aws::S3::Model::ObjectIdentifier,std::move_iterator<Aws::S3::Model::ObjectIdentifier*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<Aws::S3::Model::ObjectIdentifier,std::move_iterator<Aws::S3::Model::ObjectIdentifier*>>
                    (param_2);
  pOVar2 = __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::ObjectIdentifier*>,Aws::S3::Model::ObjectIdentifier*,Aws::S3::Model::ObjectIdentifier>
                     (uVar1,uVar1,param_3,param_4);
  return pOVar2;
}
