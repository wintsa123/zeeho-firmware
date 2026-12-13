// 功能：功能未能确认；可见对 move_iterator 的调用。
// 名称：__make_move_if_noexcept_iterator<Aws::S3::Model::DeletedObject,std::move_iterator<Aws::S3::Model::DeletedObject*>>
// 地址：0x2ef13c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<Aws::S3::Model::DeletedObject*>
   std::__make_move_if_noexcept_iterator<Aws::S3::Model::DeletedObject,
   std::move_iterator<Aws::S3::Model::DeletedObject*> >(Aws::S3::Model::DeletedObject*) */

undefined4
std::
__make_move_if_noexcept_iterator<Aws::S3::Model::DeletedObject,std::move_iterator<Aws::S3::Model::DeletedObject*>>
          (DeletedObject *param_1)

{
  undefined4 local_c;

  move_iterator<Aws::S3::Model::DeletedObject*>::move_iterator
            ((move_iterator<Aws::S3::Model::DeletedObject*> *)&local_c,param_1);
  return local_c;
}
