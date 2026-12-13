// 功能：功能未能确认；可见对 move_iterator 的调用。
// 名称：__make_move_if_noexcept_iterator<Aws::S3::Model::CommonPrefix,std::move_iterator<Aws::S3::Model::CommonPrefix*>>
// 地址：0x2f24c2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<Aws::S3::Model::CommonPrefix*>
   std::__make_move_if_noexcept_iterator<Aws::S3::Model::CommonPrefix,
   std::move_iterator<Aws::S3::Model::CommonPrefix*> >(Aws::S3::Model::CommonPrefix*) */

undefined4
std::
__make_move_if_noexcept_iterator<Aws::S3::Model::CommonPrefix,std::move_iterator<Aws::S3::Model::CommonPrefix*>>
          (CommonPrefix *param_1)

{
  undefined4 local_c;

  move_iterator<Aws::S3::Model::CommonPrefix*>::move_iterator
            ((move_iterator<Aws::S3::Model::CommonPrefix*> *)&local_c,param_1);
  return local_c;
}
