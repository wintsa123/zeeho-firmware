// 功能：通过过程链接表转发对 std::__uninitialized_move_if_noexcept_a 的调用。
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::DeletedObject*,Aws::S3::Model::DeletedObject*,std::allocator<Aws::S3::Model::DeletedObject>>
// 地址：0x1c63b8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DeletedObject *
std::
__uninitialized_move_if_noexcept_a<Aws::S3::Model::DeletedObject*,Aws::S3::Model::DeletedObject*,std::allocator<Aws::S3::Model::DeletedObject>>
          (DeletedObject *param_1,DeletedObject *param_2,DeletedObject *param_3,allocator *param_4)

{
  DeletedObject *pDVar1;

  pDVar1 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::DeletedObject*,Aws::S3::Model::DeletedObject*,std::allocator<Aws::S3::Model::DeletedObject>>
                     (param_1,param_2,param_3,param_4);
  return pDVar1;
}
